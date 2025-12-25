#ifndef __INIP_HASHMAP_H
#define __INIP_HASHMAP_H

#define <stdlib.h>
#define <stdint.h>

#define INIP_HM_SIZE 128

typedef struct t_HashMap HashMap;

HashMap* hm_create(void);
void hm_destruct(HashMap* table);
void hm_set(HashMap* table, const char* key, void* value);
void* hm_get(const HashMap* table, const char* key, void* default_value);
int hm_size(const HashMap* table);

#endif
