/*
 * Decompiled function
 * Entry address: 0x55d22b
 * Signature: undefined FUN_0055d22b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: int | int
 */

byte FUN_0055d22b(void)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  char *unaff_EDI;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = in_EAX;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *unaff_EDI;
    pcVar2 = pcVar2 + 1;
    unaff_EDI = unaff_EDI + 1;
  } while (bVar4);
  if (bVar4) {
    return 0;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "TARMAC";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 1;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "TARMAC_FUCKED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 2;
  }
  iVar1 = 0x14;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "TARMAC_REALLYFUCKED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 3;
  }
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PAVEMENT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 4;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PAVEMENT_FUCKED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 5;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GRAVEL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 6;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "FUCKED_CONCRETE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 7;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PAINTED_GROUND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 8;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GRASS_SHORT_LUSH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 9;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GRASS_MEDIUM_LUSH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 10;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GRASS_LONG_LUSH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xb;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GRASS_SHORT_DRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xc;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GRASS_MEDIUM_DRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xd;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GRASS_LONG_DRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xe;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GOLFGRASS_ROUGH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xf;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GOLFGRASS_SMOOTH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x10;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "STEEP_SLIDYGRASS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x11;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "STEEP_CLIFF";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x12;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "FLOWERBED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x13;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "MEADOW";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x14;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WASTEGROUND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x15;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOODLANDGROUND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x16;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "VEGETATION";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x17;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "MUD_WET";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x18;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "MUD_DRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x19;
  }
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "DIRT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x1a;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "DIRTTRACK";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x1b;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "SAND_DEEP";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x1c;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "SAND_MEDIUM";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x1d;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "SAND_COMPACT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x1e;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "SAND_ARID";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x1f;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "SAND_MORE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x20;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "SAND_BEACH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x21;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CONCRETE_BEACH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x22;
  }
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "ROCK_DRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x23;
  }
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "ROCK_WET";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x24;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "ROCK_CLIFF";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x25;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WATER_RIVERBED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x26;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WATER_SHALLOW";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x27;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CORNFIELD";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x28;
  }
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "HEDGE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x29;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOOD_CRATES";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x2a;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOOD_SOLID";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x2b;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOOD_THIN";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x2c;
  }
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GLASS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x2d;
  }
  iVar1 = 0x14;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GLASS_WINDOWS_LARGE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x2e;
  }
  iVar1 = 0x14;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GLASS_WINDOWS_SMALL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x2f;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "EMPTY1";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x30;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "EMPTY2";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x31;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GARAGE_DOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x32;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "THICK_METAL_PLATE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x33;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "SCAFFOLD_POLE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x34;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "LAMP_POST";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x35;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "METAL_GATE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x36;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "METAL_CHAIN_FENCE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x37;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GIRDER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x38;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "FIRE_HYDRANT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x39;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CONTAINER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x3a;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "NEWS_VENDOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x3b;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WHEELBASE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x3c;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CARDBOARDBOX";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x3d;
  }
  iVar1 = 4;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x3e;
  }
  iVar1 = 4;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CAR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x3f;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CAR_PANEL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x40;
  }
  iVar1 = 0x14;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CAR_MOVINGCOMPONENT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x41;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "TRANSPARENT_CLOTH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x42;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "RUBBER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x43;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PLASTIC";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x44;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "TRANSPARENT_STONE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x45;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOOD_BENCH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x46;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "CARPET";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x47;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "FLOORBOARD";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x48;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "STAIRSWOOD";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x49;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SAND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x4a;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SAND_DENSE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x4b;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SAND_ARID";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x4c;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SAND_COMPACT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x4d;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SAND_ROCKY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x4e;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SANDBEACH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x4f;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASS_SHORT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x50;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASS_MEADOW";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x51;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASS_DRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x52;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_WOODLAND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x53;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_WOODDENSE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x54;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_ROADSIDE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x55;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_ROADSIDEDES";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x56;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_FLOWERBED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x57;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_WASTEGROUND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x58;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_CONCRETE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x59;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_OFFICEDESK";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x5a;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_711SHELF1";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x5b;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_711SHELF2";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x5c;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_711SHELF3";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x5d;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_RESTUARANTTABLE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x5e;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_BARTABLE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x5f;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_UNDERWATERLUSH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x60;
  }
  iVar1 = 0x13;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_UNDERWATERBARREN";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x61;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_UNDERWATERCORAL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x62;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_UNDERWATERDEEP";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 99;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_RIVERBED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 100;
  }
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_RUBBLE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x65;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_BEDROOMFLOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x66;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_KIRCHENFLOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x67;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_LIVINGRMFLOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x68;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_CORRIDORFLOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x69;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_711FLOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x6a;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_FASTFOODFLOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x6b;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SKANKYFLOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x6c;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_MOUNTAIN";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x6d;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_MARSH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x6e;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_BUSHY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x6f;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_BUSHYMIX";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x70;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_BUSHYDRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x71;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_BUSHYMID";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x72;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSWEEFLOWERS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x73;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSDRYTALL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x74;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSLUSHTALL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x75;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSGRNMIX";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x76;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSBRNMIX";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x77;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSLOW";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x78;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSROCKY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x79;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSSMALLTREES";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x7a;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_DIRTROCKY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x7b;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_DIRTWEEDS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x7c;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSWEEDS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x7d;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_RIVEREDGE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x7e;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_POOLSIDE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x7f;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_FORESTSTUMPS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x80;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_FORESTSTICKS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x81;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_FORRESTLEAVES";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x82;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_DESERTROCKS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x83;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_FORRESTDRY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x84;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SPARSEFLOWERS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x85;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_BUILDINGSITE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x86;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_DOCKLANDS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x87;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_INDUSTRIAL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x88;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_INDUSTJETTY";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x89;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_CONCRETELITTER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x8a;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_ALLEYRUBISH";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x8b;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_JUNKYARDPILES";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x8c;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_JUNKYARDGRND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x8d;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_DUMP";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x8e;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_CACTUSDENSE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x8f;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_AIRPORTGRND";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x90;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_CORNFIELD";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x91;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSLIGHT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x92;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSLIGHTER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x93;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSLIGHTER2";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x94;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSMID1";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x95;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSMID2";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x96;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSDARK";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x97;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSDARK2";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x98;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_GRASSDIRTMIX";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x99;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_RIVERBEDSTONE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x9a;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_RIVERBEDSHALLOW";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x9b;
  }
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_RIVERBEDWEEDS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x9c;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "P_SEAWEED";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x9d;
  }
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "DOOR";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x9e;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PLASTICBARRIER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x9f;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PARKGRASS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa0;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "STAIRSSTONE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa1;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "STAIRSMETAL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa2;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "STAIRSCARPET";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa3;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "FLOORMETAL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa4;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "FLOORCONCRETE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa5;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "BIN_BAG";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa6;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "THIN_METAL_SHEET";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa7;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "METAL_BARREL";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa8;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PLASTIC_CONE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xa9;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "PLASTIC_DUMPSTER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xaa;
  }
  iVar1 = 0xf;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "METAL_DUMPSTER";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xab;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOOD_PICKET_FENCE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xac;
  }
  iVar1 = 0x13;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOOD_SLATTED_FENCE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xad;
  }
  iVar1 = 0x11;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "WOOD_RANCH_FENCE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xae;
  }
  iVar1 = 0x12;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "UNBREAKABLE_GLASS";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xaf;
  }
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "HAY_BALE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xb0;
  }
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = in_EAX;
  pcVar3 = "GORE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0xb1;
  }
  bVar4 = true;
  iVar1 = 10;
  pcVar2 = "RAILTRACK";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *in_EAX == *pcVar2;
    in_EAX = in_EAX + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  return !bVar4 - 1U & 0xb2;
}

