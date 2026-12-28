#include <stdio.h>
#include <gtk/gtk.h>
static void
activate(GtkApplication *app, gpointer user_data)
{
    //gtk setup
    GtkWidget *window;
    window = gtk_application_window_new(app);
    gtk_window_set_title(GTK_WINDOW(window), "SMBTD Console");
    gtk_window_set_default_size(GTK_WINDOW(window), 900, 900);
    gtk_window_present(GTK_WINDOW(window));
}
int main(int argc, char **argv)
{
    GtkApplication *app;
    int status;
    app = gtk_application_new ("SMBTD Console", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect (app, "activate", G_CALLBACK (activate), NULL);
    status = g_application_run (G_APPLICATION (app), argc, argv);
    g_object_unref (app);
    int Version = 1;
    printf("SMBTD Console Loading...\n");
    printf("Version: %d", Version);
    return status;
}