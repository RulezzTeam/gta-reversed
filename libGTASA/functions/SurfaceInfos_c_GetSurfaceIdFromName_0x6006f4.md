_Part 1 of 2_ | [Next part](SurfaceInfos_c_GetSurfaceIdFromName_0x6006f4_2.md)

---

# Function: `GetSurfaceIdFromName`

> **Qualified Name:** `SurfaceInfos_c::GetSurfaceIdFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6006f4` |
| **Signature** | `uint32 GetSurfaceIdFromName(SurfaceInfos_c * this, char * surfaceName)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1258 |
| **Body Range** | `0x6006f4` .. `0x601a9b` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:333
DWARF DIE: aa2018
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint32 GetSurfaceIdFromName(SurfaceInfos_c * this, char * surfaceName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6006f4
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: uint32 GetSurfaceIdFromName(SurfaceInfos_c * this, char * surfaceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:333
   DWARF DIE: aa2018
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint32 GetSurfaceIdFromName(SurfaceInfos_c * this, char * surfaceName)
    */

uint32 __thiscall SurfaceInfos_c::GetSurfaceIdFromName(SurfaceInfos_c *this,char *surfaceName)

{
  int iVar1;
  uint32 uVar2;
  
  iVar1 = strcmp(surfaceName,"DEFAULT");
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(surfaceName,"TARMAC");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = strcmp(surfaceName,"TARMAC_FUCKED");
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = strcmp(surfaceName,"TARMAC_REALLYFUCKED");
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = strcmp(surfaceName,"PAVEMENT");
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = strcmp(surfaceName,"PAVEMENT_FUCKED");
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              iVar1 = strcmp(surfaceName,"GRAVEL");
              if (iVar1 == 0) {
                uVar2 = 6;
              }
              else {
                iVar1 = strcmp(surfaceName,"FUCKED_CONCRETE");
                if (iVar1 == 0) {
                  uVar2 = 7;
                }
                else {
                  iVar1 = strcmp(surfaceName,"PAINTED_GROUND");
                  if (iVar1 == 0) {
                    uVar2 = 8;
                  }
                  else {
                    iVar1 = strcmp(surfaceName,"GRASS_SHORT_LUSH");
                    if (iVar1 == 0) {
                      uVar2 = 9;
                    }
                    else {
                      iVar1 = strcmp(surfaceName,"GRASS_MEDIUM_LUSH");
                      if (iVar1 == 0) {
                        uVar2 = 10;
                      }
                      else {
                        iVar1 = strcmp(surfaceName,"GRASS_LONG_LUSH");
                        if (iVar1 == 0) {
                          uVar2 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(surfaceName,"GRASS_SHORT_DRY");
                          if (iVar1 == 0) {
                            uVar2 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(surfaceName,"GRASS_MEDIUM_DRY");
                            if (iVar1 == 0) {
                              uVar2 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(surfaceName,"GRASS_LONG_DRY");
                              if (iVar1 == 0) {
                                uVar2 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(surfaceName,"GOLFGRASS_ROUGH");
                                if (iVar1 == 0) {
                                  uVar2 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(surfaceName,"GOLFGRASS_SMOOTH");
                                  if (iVar1 == 0) {
                                    uVar2 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(surfaceName,"STEEP_SLIDYGRASS");
                                    if (iVar1 == 0) {
                                      uVar2 = 0x11;
                                    }
                                    else {
                                      iVar1 = strcmp(surfaceName,"STEEP_CLIFF");
                                      if (iVar1 == 0) {
                                        uVar2 = 0x12;
                                      }
                                      else {
                                        iVar1 = strcmp(surfaceName,"FLOWERBED");
                                        if (iVar1 == 0) {
                                          uVar2 = 0x13;
                                        }
                                        else {
                                          iVar1 = strcmp(surfaceName,"MEADOW");
                                          if (iVar1 == 0) {
                                            uVar2 = 0x14;
                                          }
                                          else {
                                            iVar1 = strcmp(surfaceName,"WASTEGROUND");
                                            if (iVar1 == 0) {
                                              uVar2 = 0x15;
                                            }
                                            else {
                                              iVar1 = strcmp(surfaceName,"WOODLANDGROUND");
                                              if (iVar1 == 0) {
                                                uVar2 = 0x16;
                                              }
                                              else {
                                                iVar1 = strcmp(surfaceName,"VEGETATION");
                                                if (iVar1 == 0) {
                                                  uVar2 = 0x17;
                                                }
                                                else {
                                                  iVar1 = strcmp(surfaceName,"MUD_WET");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x18;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"MUD_DRY");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x19;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"DIRT");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x1a;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"DIRTTRACK");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x1b;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"SAND_DEEP");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x1c;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,"SAND_MEDIUM"
                                                                          );
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x1d;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "SAND_COMPACT");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x1e;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "SAND_ARID");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x1f;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "SAND_MORE");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x20;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "SAND_BEACH");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x21;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                                                                                                          
                                                  "CONCRETE_BEACH");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x22;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"ROCK_DRY");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x23;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"ROCK_WET");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x24;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"ROCK_CLIFF");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x25;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,
                                                                         "WATER_RIVERBED");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x26;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "WATER_SHALLOW");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x27;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,"CORNFIELD"
                                                                            );
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x28;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,"HEDGE");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x29;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "WOOD_CRATES");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x2a;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "WOOD_SOLID");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x2b;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                     "WOOD_THIN");
                                                                      if (iVar1 == 0) {
                                                                        uVar2 = 0x2c;
                                                                      }
                                                                      else {
                                                                        iVar1 = strcmp(surfaceName,
                                                                                       "GLASS");
                                                                        if (iVar1 == 0) {
                                                                          uVar2 = 0x2d;
                                                                        }
                                                                        else {
                                                                          iVar1 = strcmp(surfaceName
                                                                                         ,
                                                  "GLASS_WINDOWS_LARGE");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x2e;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"GLASS_WINDOWS_SMALL"
                                                                  );
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x2f;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"EMPTY1");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x30;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"EMPTY2");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x31;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"GARAGE_DOOR");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x32;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "THICK_METAL_PLATE");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x33;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "SCAFFOLD_POLE");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x34;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "LAMP_POST");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x35;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "METAL_GATE");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x36;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                                                                                                      
                                                  "METAL_CHAIN_FENCE");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x37;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"GIRDER");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x38;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"FIRE_HYDRANT");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x39;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"CONTAINER");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x3a;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"NEWS_VENDOR");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x3b;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,"WHEELBASE");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x3c;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "CARDBOARDBOX");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x3d;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,"PED");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x3e;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,"CAR");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x3f;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "CAR_PANEL");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x40;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                                                                                                          
                                                  "CAR_MOVINGCOMPONENT");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x41;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"TRANSPARENT_CLOTH");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x42;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"RUBBER");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x43;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"PLASTIC");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x44;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,
                                                                         "TRANSPARENT_STONE");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x45;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,"WOOD_BENCH")
                                                            ;
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x46;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,"CARPET");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x47;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "FLOORBOARD");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x48;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "STAIRSWOOD");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x49;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_SAND");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x4a;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                     "P_SAND_DENSE")
                                                                      ;
                                                                      if (iVar1 == 0) {
                                                                        uVar2 = 0x4b;
                                                                      }
                                                                      else {
                                                                        iVar1 = strcmp(surfaceName,
                                                                                       "P_SAND_ARID"
                                                                                      );
                                                                        if (iVar1 == 0) {
                                                                          uVar2 = 0x4c;
                                                                        }
                                                                        else {
                                                                          iVar1 = strcmp(surfaceName
                                                                                         ,
                                                  "P_SAND_COMPACT");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x4d;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_SAND_ROCKY");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x4e;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_SANDBEACH");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x4f;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_GRASS_SHORT");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x50;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,
                                                                         "P_GRASS_MEADOW");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x51;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,"P_GRASS_DRY"
                                                                          );
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x52;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_WOODLAND");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x53;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_WOODDENSE");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x54;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_ROADSIDE");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x55;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_ROADSIDEDES");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x56;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                     "P_FLOWERBED");
                                                                      if (iVar1 == 0) {
                                                                        uVar2 = 0x57;
                                                                      }
                                                                      else {
                                                                        iVar1 = strcmp(surfaceName,
                                                                                                                                                                              
                                                  "P_WASTEGROUND");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x58;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_CONCRETE");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x59;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_OFFICEDESK");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x5a;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_711SHELF1");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x5b;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"P_711SHELF2");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x5c;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,"P_711SHELF3"
                                                                          );
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x5d;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_RESTUARANTTABLE");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x5e;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_BARTABLE");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x5f;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_UNDERWATERLUSH")
                                                                  ;
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x60;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                                                                                                      
                                                  "P_UNDERWATERBARREN");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x61;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_UNDERWATERCORAL");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x62;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_UNDERWATERDEEP")
                                                      ;
                                                      if (iVar1 == 0) {
                                                        uVar2 = 99;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_RIVERBED");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 100;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"P_RUBBLE");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x65;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "P_BEDROOMFLOOR");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x66;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_KIRCHENFLOOR");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x67;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_LIVINGRMFLOOR");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x68;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_CORRIDORFLOOR");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x69;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_711FLOOR");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x6a;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                                                                                                          
                                                  "P_FASTFOODFLOOR");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x6b;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_SKANKYFLOOR");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x6c;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_MOUNTAIN");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x6d;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_MARSH");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x6e;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"P_BUSHY");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x6f;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,"P_BUSHYMIX")
                                                            ;
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x70;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_BUSHYDRY");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x71;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_BUSHYMID");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x72;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_GRASSWEEFLOWERS"
                                                                                );
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x73;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_GRASSDRYTALL")
                                                                    ;
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x74;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                                                                                                          
                                                  "P_GRASSLUSHTALL");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x75;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_GRASSGRNMIX");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x76;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_GRASSBRNMIX");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x77;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_GRASSLOW");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x78;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"P_GRASSROCKY")
                                                          ;
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x79;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "P_GRASSSMALLTREES");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x7a;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_DIRTROCKY");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x7b;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_DIRTWEEDS");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x7c;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_GRASSWEEDS");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x7d;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_RIVEREDGE");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x7e;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                     "P_POOLSIDE");
                                                                      if (iVar1 == 0) {
                                                                        uVar2 = 0x7f;
                                                                      }
                                                                      else {
                                                                        iVar1 = strcmp(surfaceName,
                                                                                                                                                                              
                                                  "P_FORESTSTUMPS");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x80;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_FORESTSTICKS");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x81;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_FORRESTLEAVES");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x82;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_DESERTROCKS");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x83;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"P_FORRESTDRY")
                                                          ;
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x84;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "P_SPARSEFLOWERS");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x85;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_BUILDINGSITE");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x86;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_DOCKLANDS");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x87;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_INDUSTRIAL");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x88;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_INDUSTJETTY");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x89;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                                                                                                          
                                                  "P_CONCRETELITTER");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x8a;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_ALLEYRUBISH");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x8b;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_JUNKYARDPILES");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x8c;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_JUNKYARDGRND")
                                                        ;
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x8d;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"P_DUMP");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x8e;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "P_CACTUSDENSE");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x8f;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_AIRPORTGRND");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x90;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_CORNFIELD");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x91;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_GRASSLIGHT");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x92;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_GRASSLIGHTER")
                                                                    ;
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x93;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                                                                                                          
                                                  "P_GRASSLIGHTER2");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x94;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"P_GRASSMID1");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x95;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"P_GRASSMID2");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x96;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"P_GRASSDARK");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x97;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"P_GRASSDARK2")
                                                          ;
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x98;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "P_GRASSDIRTMIX");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x99;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "P_RIVERBEDSTONE");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0x9a;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,
                                                                               "P_RIVERBEDSHALLOW");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0x9b;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "P_RIVERBEDWEEDS");
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0x9c;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "P_SEAWEED");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0x9d;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                     "DOOR");
                                                                      if (iVar1 == 0) {
                                                                        uVar2 = 0x9e;
                                                                      }
                                                                      else {
                                                                        iVar1 = strcmp(surfaceName,
                                                                                                                                                                              
                                                  "PLASTICBARRIER");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x9f;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"PARKGRASS");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xa0;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"STAIRSSTONE");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xa1;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,"STAIRSMETAL");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xa2;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,"STAIRSCARPET")
                                                          ;
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xa3;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,"FLOORMETAL")
                                                            ;
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0xa4;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,
                                                                             "FLOORCONCRETE");
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0xa5;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,"BIN_BAG"
                                                                              );
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0xa6;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "THIN_METAL_SHEET")
                                                                  ;
                                                                  if (iVar1 == 0) {
                                                                    uVar2 = 0xa7;
                                                                  }
                                                                  else {
                                                                    iVar1 = strcmp(surfaceName,
                                                                                   "METAL_BARREL");
                                                                    if (iVar1 == 0) {
                                                                      uVar2 = 0xa8;
                                                                    }
                                                                    else {
                                                                      iVar1 = strcmp(surfaceName,
                                                                                     "PLASTIC_CONE")
                                                                      ;
                                                                      if (iVar1 == 0) {
                                                                        uVar2 = 0xa9;
                                                                      }
                                                                      else {
                                                                        iVar1 = strcmp(surfaceName,
                                                                                                                                                                              
                                                  "PLASTIC_DUMPSTER");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xaa;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(surfaceName,"METAL_DUMPSTER");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xab;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(surfaceName,"WOOD_PICKET_FENCE"
                                                                    );
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xac;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(surfaceName,
                                                                       "WOOD_SLATTED_FENCE");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xad;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(surfaceName,
                                                                         "WOOD_RANCH_FENCE");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xae;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(surfaceName,
                                                                           "UNBREAKABLE_GLASS");
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0xaf;
                                                            }
                                                            else {
                                                              iVar1 = strcmp(surfaceName,"HAY_BALE")
                                                              ;
                                                              if (iVar1 == 0) {
                                                                uVar2 = 0xb0;
                                                              }
                                                              else {
                                                                iVar1 = strcmp(surfaceName,"GORE");
                                                                if (iVar1 == 0) {
                                                                  uVar2 = 0xb1;
                                                                }
                                                                else {
                                                                  iVar1 = strcmp(surfaceName,
                                                                                 "RAILTRACK");
                                                                  uVar2 = 0xb2;
                                                                  if (iVar1 != 0) {
                                                                    uVar2 = 0;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x600710` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000067d, 8)` | Direct function call |
| 1 | `0x600710` | **COPY** | `(unique, 0x1000067d, 8)` | `(const, 0x851f61, 8)` | Direct copy/assignment of a value |
| 2 | `0x600714` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x600714` | **CBRANCH** | `` | `(ram, 0x601a90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x600714` | **COPY** | `(unique, 0x10000651, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x600724` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000685, 8)` | Direct function call |
| 6 | `0x600724` | **COPY** | `(unique, 0x10000685, 8)` | `(const, 0x851fb0, 8)` | Direct copy/assignment of a value |
| 7 | `0x600728` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x600728` | **CBRANCH** | `` | `(ram, 0x60150c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x600738` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000068d, 8)` | Direct function call |
| 10 | `0x600738` | **COPY** | `(unique, 0x1000068d, 8)` | `(const, 0x851fb7, 8)` | Direct copy/assignment of a value |
| 11 | `0x60073c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x60073c` | **CBRANCH** | `` | `(ram, 0x601514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x60074c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000695, 8)` | Direct function call |
| 14 | `0x60074c` | **COPY** | `(unique, 0x10000695, 8)` | `(const, 0x851fc5, 8)` | Direct copy/assignment of a value |
| 15 | `0x600750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x600750` | **CBRANCH** | `` | `(ram, 0x60151c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x600760` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000069d, 8)` | Direct function call |
| 18 | `0x600760` | **COPY** | `(unique, 0x1000069d, 8)` | `(const, 0x851fd9, 8)` | Direct copy/assignment of a value |
| 19 | `0x600764` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x600764` | **CBRANCH** | `` | `(ram, 0x601524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x600774` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006a5, 8)` | Direct function call |
| 22 | `0x600774` | **COPY** | `(unique, 0x100006a5, 8)` | `(const, 0x851fe2, 8)` | Direct copy/assignment of a value |
| 23 | `0x600778` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x600778` | **CBRANCH** | `` | `(ram, 0x60152c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x600788` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006ad, 8)` | Direct function call |
| 26 | `0x600788` | **COPY** | `(unique, 0x100006ad, 8)` | `(const, 0x851ff2, 8)` | Direct copy/assignment of a value |
| 27 | `0x60078c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x60078c` | **CBRANCH** | `` | `(ram, 0x601534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x60079c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006b5, 8)` | Direct function call |
| 30 | `0x60079c` | **COPY** | `(unique, 0x100006b5, 8)` | `(const, 0x851ff9, 8)` | Direct copy/assignment of a value |
| 31 | `0x6007a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x6007a0` | **CBRANCH** | `` | `(ram, 0x60153c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6007b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006bd, 8)` | Direct function call |
| 34 | `0x6007b0` | **COPY** | `(unique, 0x100006bd, 8)` | `(const, 0x852009, 8)` | Direct copy/assignment of a value |
| 35 | `0x6007b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x6007b4` | **CBRANCH** | `` | `(ram, 0x601544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6007c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006c5, 8)` | Direct function call |
| 38 | `0x6007c4` | **COPY** | `(unique, 0x100006c5, 8)` | `(const, 0x852018, 8)` | Direct copy/assignment of a value |
| 39 | `0x6007c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x6007c8` | **CBRANCH** | `` | `(ram, 0x60154c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6007d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006cd, 8)` | Direct function call |
| 42 | `0x6007d8` | **COPY** | `(unique, 0x100006cd, 8)` | `(const, 0x852029, 8)` | Direct copy/assignment of a value |
| 43 | `0x6007dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x6007dc` | **CBRANCH** | `` | `(ram, 0x601554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6007ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006d5, 8)` | Direct function call |
| 46 | `0x6007ec` | **COPY** | `(unique, 0x100006d5, 8)` | `(const, 0x85203b, 8)` | Direct copy/assignment of a value |
| 47 | `0x6007f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x6007f0` | **CBRANCH** | `` | `(ram, 0x60155c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x600800` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006dd, 8)` | Direct function call |
| 50 | `0x600800` | **COPY** | `(unique, 0x100006dd, 8)` | `(const, 0x85204b, 8)` | Direct copy/assignment of a value |
| 51 | `0x600804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x600804` | **CBRANCH** | `` | `(ram, 0x601564, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x600814` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006e5, 8)` | Direct function call |
| 54 | `0x600814` | **COPY** | `(unique, 0x100006e5, 8)` | `(const, 0x85205b, 8)` | Direct copy/assignment of a value |
| 55 | `0x600818` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x600818` | **CBRANCH** | `` | `(ram, 0x60156c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x600828` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006ed, 8)` | Direct function call |
| 58 | `0x600828` | **COPY** | `(unique, 0x100006ed, 8)` | `(const, 0x85206c, 8)` | Direct copy/assignment of a value |
| 59 | `0x60082c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x60082c` | **CBRANCH** | `` | `(ram, 0x601574, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x60083c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006f5, 8)` | Direct function call |
| 62 | `0x60083c` | **COPY** | `(unique, 0x100006f5, 8)` | `(const, 0x85207b, 8)` | Direct copy/assignment of a value |
| 63 | `0x600840` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x600840` | **CBRANCH** | `` | `(ram, 0x60157c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x600850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006fd, 8)` | Direct function call |
| 66 | `0x600850` | **COPY** | `(unique, 0x100006fd, 8)` | `(const, 0x85208b, 8)` | Direct copy/assignment of a value |
| 67 | `0x600854` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x600854` | **CBRANCH** | `` | `(ram, 0x601584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x600864` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000705, 8)` | Direct function call |
| 70 | `0x600864` | **COPY** | `(unique, 0x10000705, 8)` | `(const, 0x85209c, 8)` | Direct copy/assignment of a value |
| 71 | `0x600868` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x600868` | **CBRANCH** | `` | `(ram, 0x60158c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x600878` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000070d, 8)` | Direct function call |
| 74 | `0x600878` | **COPY** | `(unique, 0x1000070d, 8)` | `(const, 0x8520ad, 8)` | Direct copy/assignment of a value |
| 75 | `0x60087c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x60087c` | **CBRANCH** | `` | `(ram, 0x601594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x60088c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000092d, 8)` | Direct function call |
| 78 | `0x60088c` | **COPY** | `(unique, 0x1000092d, 8)` | `(const, 0x852365, 8)` | Direct copy/assignment of a value |
| 79 | `0x600890` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x600890` | **CBRANCH** | `` | `(ram, 0x60159c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6008a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008ed, 8)` | Direct function call |
| 82 | `0x6008a0` | **COPY** | `(unique, 0x100008ed, 8)` | `(const, 0x852320, 8)` | Direct copy/assignment of a value |
| 83 | `0x6008a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x6008a4` | **CBRANCH** | `` | `(ram, 0x6015a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6008b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000945, 8)` | Direct function call |
| 86 | `0x6008b4` | **COPY** | `(unique, 0x10000945, 8)` | `(const, 0x852371, 8)` | Direct copy/assignment of a value |
| 87 | `0x6008b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x6008b8` | **CBRANCH** | `` | `(ram, 0x6015ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6008c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000715, 8)` | Direct function call |
| 90 | `0x6008c8` | **COPY** | `(unique, 0x10000715, 8)` | `(const, 0x8520b9, 8)` | Direct copy/assignment of a value |
| 91 | `0x6008cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x6008cc` | **CBRANCH** | `` | `(ram, 0x6015b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6008dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000071d, 8)` | Direct function call |
| 94 | `0x6008dc` | **COPY** | `(unique, 0x1000071d, 8)` | `(const, 0x8520c8, 8)` | Direct copy/assignment of a value |
| 95 | `0x6008e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x6008e0` | **CBRANCH** | `` | `(ram, 0x6015bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6008f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000725, 8)` | Direct function call |
| 98 | `0x6008f0` | **COPY** | `(unique, 0x10000725, 8)` | `(const, 0x8520d3, 8)` | Direct copy/assignment of a value |
| 99 | `0x6008f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x6008f4` | **CBRANCH** | `` | `(ram, 0x6015c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x600904` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000072d, 8)` | Direct function call |
| 102 | `0x600904` | **COPY** | `(unique, 0x1000072d, 8)` | `(const, 0x8520db, 8)` | Direct copy/assignment of a value |
| 103 | `0x600908` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x600908` | **CBRANCH** | `` | `(ram, 0x6015cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x600918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000735, 8)` | Direct function call |
| 106 | `0x600918` | **COPY** | `(unique, 0x10000735, 8)` | `(const, 0x8520e3, 8)` | Direct copy/assignment of a value |
| 107 | `0x60091c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x60091c` | **CBRANCH** | `` | `(ram, 0x6015d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x60092c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000073d, 8)` | Direct function call |
| 110 | `0x60092c` | **COPY** | `(unique, 0x1000073d, 8)` | `(const, 0x8520e8, 8)` | Direct copy/assignment of a value |
| 111 | `0x600930` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x600930` | **CBRANCH** | `` | `(ram, 0x6015dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x600940` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000745, 8)` | Direct function call |
| 114 | `0x600940` | **COPY** | `(unique, 0x10000745, 8)` | `(const, 0x8520f2, 8)` | Direct copy/assignment of a value |
| 115 | `0x600944` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x600944` | **CBRANCH** | `` | `(ram, 0x6015e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x600954` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000074d, 8)` | Direct function call |
| 118 | `0x600954` | **COPY** | `(unique, 0x1000074d, 8)` | `(const, 0x8520fc, 8)` | Direct copy/assignment of a value |
| 119 | `0x600958` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x600958` | **CBRANCH** | `` | `(ram, 0x6015ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x600968` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008bd, 8)` | Direct function call |
| 122 | `0x600968` | **COPY** | `(unique, 0x100008bd, 8)` | `(const, 0x8522e4, 8)` | Direct copy/assignment of a value |
| 123 | `0x60096c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x60096c` | **CBRANCH** | `` | `(ram, 0x6015f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x60097c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008a5, 8)` | Direct function call |
| 126 | `0x60097c` | **COPY** | `(unique, 0x100008a5, 8)` | `(const, 0x8522d8, 8)` | Direct copy/assignment of a value |
| 127 | `0x600980` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x600980` | **CBRANCH** | `` | `(ram, 0x6015fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x600990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000755, 8)` | Direct function call |
| 130 | `0x600990` | **COPY** | `(unique, 0x10000755, 8)` | `(const, 0x852108, 8)` | Direct copy/assignment of a value |
| 131 | `0x600994` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x600994` | **CBRANCH** | `` | `(ram, 0x601604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6009a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000075d, 8)` | Direct function call |
| 134 | `0x6009a4` | **COPY** | `(unique, 0x1000075d, 8)` | `(const, 0x852112, 8)` | Direct copy/assignment of a value |
| 135 | `0x6009a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x6009a8` | **CBRANCH** | `` | `(ram, 0x60160c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6009b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000765, 8)` | Direct function call |
| 138 | `0x6009b8` | **COPY** | `(unique, 0x10000765, 8)` | `(const, 0x85211d, 8)` | Direct copy/assignment of a value |
| 139 | `0x6009bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x6009bc` | **CBRANCH** | `` | `(ram, 0x601614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6009cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000076d, 8)` | Direct function call |
| 142 | `0x6009cc` | **COPY** | `(unique, 0x1000076d, 8)` | `(const, 0x85212c, 8)` | Direct copy/assignment of a value |
| 143 | `0x6009d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x6009d0` | **CBRANCH** | `` | `(ram, 0x60161c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6009e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000775, 8)` | Direct function call |
| 146 | `0x6009e0` | **COPY** | `(unique, 0x10000775, 8)` | `(const, 0x852135, 8)` | Direct copy/assignment of a value |
| 147 | `0x6009e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x6009e4` | **CBRANCH** | `` | `(ram, 0x601624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6009f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000077d, 8)` | Direct function call |
| 150 | `0x6009f4` | **COPY** | `(unique, 0x1000077d, 8)` | `(const, 0x85213e, 8)` | Direct copy/assignment of a value |
| 151 | `0x6009f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x6009f8` | **CBRANCH** | `` | `(ram, 0x60162c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x600a08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000785, 8)` | Direct function call |
| 154 | `0x600a08` | **COPY** | `(unique, 0x10000785, 8)` | `(const, 0x852149, 8)` | Direct copy/assignment of a value |
| 155 | `0x600a0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x600a0c` | **CBRANCH** | `` | `(ram, 0x601634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x600a1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000078d, 8)` | Direct function call |
| 158 | `0x600a1c` | **COPY** | `(unique, 0x1000078d, 8)` | `(const, 0x852158, 8)` | Direct copy/assignment of a value |
| 159 | `0x600a20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x600a20` | **CBRANCH** | `` | `(ram, 0x60163c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x600a30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b1d, 8)` | Direct function call |
| 162 | `0x600a30` | **COPY** | `(unique, 0x10000b1d, 8)` | `(const, 0x852679, 8)` | Direct copy/assignment of a value |
| 163 | `0x600a34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x600a34` | **CBRANCH** | `` | `(ram, 0x601644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x600a44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000795, 8)` | Direct function call |
| 166 | `0x600a44` | **COPY** | `(unique, 0x10000795, 8)` | `(const, 0x852166, 8)` | Direct copy/assignment of a value |
| 167 | `0x600a48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x600a48` | **CBRANCH** | `` | `(ram, 0x60164c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x600a58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000079d, 8)` | Direct function call |
| 170 | `0x600a58` | **COPY** | `(unique, 0x1000079d, 8)` | `(const, 0x85216c, 8)` | Direct copy/assignment of a value |
| 171 | `0x600a5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x600a5c` | **CBRANCH** | `` | `(ram, 0x601654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x600a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007a5, 8)` | Direct function call |
| 174 | `0x600a6c` | **COPY** | `(unique, 0x100007a5, 8)` | `(const, 0x852178, 8)` | Direct copy/assignment of a value |
| 175 | `0x600a70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x600a70` | **CBRANCH** | `` | `(ram, 0x60165c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x600a80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007ad, 8)` | Direct function call |
| 178 | `0x600a80` | **COPY** | `(unique, 0x100007ad, 8)` | `(const, 0x852183, 8)` | Direct copy/assignment of a value |
| 179 | `0x600a84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x600a84` | **CBRANCH** | `` | `(ram, 0x601664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x600a94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c25, 8)` | Direct function call |
| 182 | `0x600a94` | **COPY** | `(unique, 0x10000c25, 8)` | `(const, 0x852817, 8)` | Direct copy/assignment of a value |
| 183 | `0x600a98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x600a98` | **CBRANCH** | `` | `(ram, 0x60166c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x600aa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007b5, 8)` | Direct function call |
| 186 | `0x600aa8` | **COPY** | `(unique, 0x100007b5, 8)` | `(const, 0x85218d, 8)` | Direct copy/assignment of a value |
| 187 | `0x600aac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x600aac` | **CBRANCH** | `` | `(ram, 0x601674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x600abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007bd, 8)` | Direct function call |
| 190 | `0x600abc` | **COPY** | `(unique, 0x100007bd, 8)` | `(const, 0x8521a1, 8)` | Direct copy/assignment of a value |
| 191 | `0x600ac0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x600ac0` | **CBRANCH** | `` | `(ram, 0x60167c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x600ad0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007c5, 8)` | Direct function call |
| 194 | `0x600ad0` | **COPY** | `(unique, 0x100007c5, 8)` | `(const, 0x8521b5, 8)` | Direct copy/assignment of a value |
| 195 | `0x600ad4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x600ad4` | **CBRANCH** | `` | `(ram, 0x601684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x600ae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007cd, 8)` | Direct function call |
| 198 | `0x600ae4` | **COPY** | `(unique, 0x100007cd, 8)` | `(const, 0x8521bc, 8)` | Direct copy/assignment of a value |
| 199 | `0x600ae8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x600ae8` | **CBRANCH** | `` | `(ram, 0x60168c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x600af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007d5, 8)` | Direct function call |
| 202 | `0x600af8` | **COPY** | `(unique, 0x100007d5, 8)` | `(const, 0x8521c3, 8)` | Direct copy/assignment of a value |
| 203 | `0x600afc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x600afc` | **CBRANCH** | `` | `(ram, 0x601694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x600b0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007ed, 8)` | Direct function call |
| 206 | `0x600b0c` | **COPY** | `(unique, 0x100007ed, 8)` | `(const, 0x8521cf, 8)` | Direct copy/assignment of a value |
| 207 | `0x600b10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x600b10` | **CBRANCH** | `` | `(ram, 0x60169c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x600b20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007f5, 8)` | Direct function call |
| 210 | `0x600b20` | **COPY** | `(unique, 0x100007f5, 8)` | `(const, 0x8521e1, 8)` | Direct copy/assignment of a value |
| 211 | `0x600b24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x600b24` | **CBRANCH** | `` | `(ram, 0x6016a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x600b34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007fd, 8)` | Direct function call |
| 214 | `0x600b34` | **COPY** | `(unique, 0x100007fd, 8)` | `(const, 0x8521ef, 8)` | Direct copy/assignment of a value |
| 215 | `0x600b38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x600b38` | **CBRANCH** | `` | `(ram, 0x6016ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x600b48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000805, 8)` | Direct function call |
| 218 | `0x600b48` | **COPY** | `(unique, 0x10000805, 8)` | `(const, 0x8521f9, 8)` | Direct copy/assignment of a value |
| 219 | `0x600b4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 220 | `0x600b4c` | **CBRANCH** | `` | `(ram, 0x6016b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x600b5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000080d, 8)` | Direct function call |
| 222 | `0x600b5c` | **COPY** | `(unique, 0x1000080d, 8)` | `(const, 0x852204, 8)` | Direct copy/assignment of a value |
| 223 | `0x600b60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x600b60` | **CBRANCH** | `` | `(ram, 0x6016bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x600b70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000815, 8)` | Direct function call |
| 226 | `0x600b70` | **COPY** | `(unique, 0x10000815, 8)` | `(const, 0x852216, 8)` | Direct copy/assignment of a value |
| 227 | `0x600b74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 228 | `0x600b74` | **CBRANCH** | `` | `(ram, 0x6016c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x600b84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000081d, 8)` | Direct function call |
| 230 | `0x600b84` | **COPY** | `(unique, 0x1000081d, 8)` | `(const, 0x85221d, 8)` | Direct copy/assignment of a value |
| 231 | `0x600b88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 232 | `0x600b88` | **CBRANCH** | `` | `(ram, 0x6016cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 233 | `0x600b98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000825, 8)` | Direct function call |
| 234 | `0x600b98` | **COPY** | `(unique, 0x10000825, 8)` | `(const, 0x85222a, 8)` | Direct copy/assignment of a value |
| 235 | `0x600b9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 236 | `0x600b9c` | **CBRANCH** | `` | `(ram, 0x6016d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 237 | `0x600bac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000082d, 8)` | Direct function call |
| 238 | `0x600bac` | **COPY** | `(unique, 0x1000082d, 8)` | `(const, 0x852234, 8)` | Direct copy/assignment of a value |
| 239 | `0x600bb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x600bb0` | **CBRANCH** | `` | `(ram, 0x6016dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 241 | `0x600bc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000835, 8)` | Direct function call |
| 242 | `0x600bc0` | **COPY** | `(unique, 0x10000835, 8)` | `(const, 0x852240, 8)` | Direct copy/assignment of a value |
| 243 | `0x600bc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 244 | `0x600bc4` | **CBRANCH** | `` | `(ram, 0x6016e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x600bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000083d, 8)` | Direct function call |
| 246 | `0x600bd4` | **COPY** | `(unique, 0x1000083d, 8)` | `(const, 0x85224a, 8)` | Direct copy/assignment of a value |
| 247 | `0x600bd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x600bd8` | **CBRANCH** | `` | `(ram, 0x6016ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x600be8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000065d, 8)` | Direct function call |
| 250 | `0x600be8` | **COPY** | `(unique, 0x1000065d, 8)` | `(const, 0x835ba5, 8)` | Direct copy/assignment of a value |
| 251 | `0x600bec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 252 | `0x600bec` | **CBRANCH** | `` | `(ram, 0x6016f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x600bfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000066d, 8)` | Direct function call |
| 254 | `0x600bfc` | **COPY** | `(unique, 0x1000066d, 8)` | `(const, 0x83f4f8, 8)` | Direct copy/assignment of a value |
| 255 | `0x600c00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 256 | `0x600c00` | **CBRANCH** | `` | `(ram, 0x6016fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 257 | `0x600c10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000845, 8)` | Direct function call |
| 258 | `0x600c10` | **COPY** | `(unique, 0x10000845, 8)` | `(const, 0x852257, 8)` | Direct copy/assignment of a value |
| 259 | `0x600c14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 260 | `0x600c14` | **CBRANCH** | `` | `(ram, 0x601704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 261 | `0x600c24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000084d, 8)` | Direct function call |
| 262 | `0x600c24` | **COPY** | `(unique, 0x1000084d, 8)` | `(const, 0x852261, 8)` | Direct copy/assignment of a value |
| 263 | `0x600c28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x600c28` | **CBRANCH** | `` | `(ram, 0x60170c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 265 | `0x600c38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000855, 8)` | Direct function call |
| 266 | `0x600c38` | **COPY** | `(unique, 0x10000855, 8)` | `(const, 0x852275, 8)` | Direct copy/assignment of a value |
| 267 | `0x600c3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 268 | `0x600c3c` | **CBRANCH** | `` | `(ram, 0x601714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 269 | `0x600c4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000675, 8)` | Direct function call |
| 270 | `0x600c4c` | **COPY** | `(unique, 0x10000675, 8)` | `(const, 0x851f4a, 8)` | Direct copy/assignment of a value |
| 271 | `0x600c50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x600c50` | **CBRANCH** | `` | `(ram, 0x60171c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x600c60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000085d, 8)` | Direct function call |
| 274 | `0x600c60` | **COPY** | `(unique, 0x1000085d, 8)` | `(const, 0x852287, 8)` | Direct copy/assignment of a value |
| 275 | `0x600c64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 276 | `0x600c64` | **CBRANCH** | `` | `(ram, 0x601724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x600c74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000865, 8)` | Direct function call |
| 278 | `0x600c74` | **COPY** | `(unique, 0x10000865, 8)` | `(const, 0x85228f, 8)` | Direct copy/assignment of a value |
| 279 | `0x600c78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x600c78` | **CBRANCH** | `` | `(ram, 0x60172c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 281 | `0x600c88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000086d, 8)` | Direct function call |
| 282 | `0x600c88` | **COPY** | `(unique, 0x1000086d, 8)` | `(const, 0x8522a1, 8)` | Direct copy/assignment of a value |
| 283 | `0x600c8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 284 | `0x600c8c` | **CBRANCH** | `` | `(ram, 0x601734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 285 | `0x600c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bb5, 8)` | Direct function call |
| 286 | `0x600c9c` | **COPY** | `(unique, 0x10000bb5, 8)` | `(const, 0x852762, 8)` | Direct copy/assignment of a value |
| 287 | `0x600ca0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x600ca0` | **CBRANCH** | `` | `(ram, 0x60173c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x600cb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000875, 8)` | Direct function call |
| 290 | `0x600cb0` | **COPY** | `(unique, 0x10000875, 8)` | `(const, 0x8522ac, 8)` | Direct copy/assignment of a value |
| 291 | `0x600cb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 292 | `0x600cb4` | **CBRANCH** | `` | `(ram, 0x601744, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 293 | `0x600cc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000087d, 8)` | Direct function call |
| 294 | `0x600cc4` | **COPY** | `(unique, 0x1000087d, 8)` | `(const, 0x8522b7, 8)` | Direct copy/assignment of a value |
| 295 | `0x600cc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 296 | `0x600cc8` | **CBRANCH** | `` | `(ram, 0x60174c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x600cd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000885, 8)` | Direct function call |
| 298 | `0x600cd8` | **COPY** | `(unique, 0x10000885, 8)` | `(const, 0x8522c2, 8)` | Direct copy/assignment of a value |
| 299 | `0x600cdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 300 | `0x600cdc` | **CBRANCH** | `` | `(ram, 0x601754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 301 | `0x600cec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000088d, 8)` | Direct function call |
| 302 | `0x600cec` | **COPY** | `(unique, 0x1000088d, 8)` | `(const, 0x8522c9, 8)` | Direct copy/assignment of a value |
| 303 | `0x600cf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 304 | `0x600cf0` | **CBRANCH** | `` | `(ram, 0x60175c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 305 | `0x600d00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000895, 8)` | Direct function call |
| 306 | `0x600d00` | **COPY** | `(unique, 0x10000895, 8)` | `(const, 0x8522d6, 8)` | Direct copy/assignment of a value |
| 307 | `0x600d04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x600d04` | **CBRANCH** | `` | `(ram, 0x601764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x600d14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008ad, 8)` | Direct function call |
| 310 | `0x600d14` | **COPY** | `(unique, 0x100008ad, 8)` | `(const, 0x8522e2, 8)` | Direct copy/assignment of a value |
| 311 | `0x600d18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 312 | `0x600d18` | **CBRANCH** | `` | `(ram, 0x60176c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 313 | `0x600d28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008c5, 8)` | Direct function call |
| 314 | `0x600d28` | **COPY** | `(unique, 0x100008c5, 8)` | `(const, 0x8522f1, 8)` | Direct copy/assignment of a value |
| 315 | `0x600d2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 316 | `0x600d2c` | **CBRANCH** | `` | `(ram, 0x601774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x600d3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008cd, 8)` | Direct function call |
| 318 | `0x600d3c` | **COPY** | `(unique, 0x100008cd, 8)` | `(const, 0x8522fe, 8)` | Direct copy/assignment of a value |
| 319 | `0x600d40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 320 | `0x600d40` | **CBRANCH** | `` | `(ram, 0x60177c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 321 | `0x600d50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008d5, 8)` | Direct function call |
| 322 | `0x600d50` | **COPY** | `(unique, 0x100008d5, 8)` | `(const, 0x85230a, 8)` | Direct copy/assignment of a value |
| 323 | `0x600d54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x600d54` | **CBRANCH** | `` | `(ram, 0x601784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 325 | `0x600d64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008dd, 8)` | Direct function call |
| 326 | `0x600d64` | **COPY** | `(unique, 0x100008dd, 8)` | `(const, 0x852318, 8)` | Direct copy/assignment of a value |
| 327 | `0x600d68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 328 | `0x600d68` | **CBRANCH** | `` | `(ram, 0x60178c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 329 | `0x600d78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008f5, 8)` | Direct function call |
| 330 | `0x600d78` | **COPY** | `(unique, 0x100008f5, 8)` | `(const, 0x852327, 8)` | Direct copy/assignment of a value |
| 331 | `0x600d7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x600d7c` | **CBRANCH** | `` | `(ram, 0x601794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 333 | `0x600d8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008fd, 8)` | Direct function call |
| 334 | `0x600d8c` | **COPY** | `(unique, 0x100008fd, 8)` | `(const, 0x852333, 8)` | Direct copy/assignment of a value |
| 335 | `0x600d90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x600d90` | **CBRANCH** | `` | `(ram, 0x60179c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 337 | `0x600da0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000905, 8)` | Direct function call |
| 338 | `0x600da0` | **COPY** | `(unique, 0x10000905, 8)` | `(const, 0x85233e, 8)` | Direct copy/assignment of a value |
| 339 | `0x600da4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 340 | `0x600da4` | **CBRANCH** | `` | `(ram, 0x6017a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 341 | `0x600db4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000090d, 8)` | Direct function call |
| 342 | `0x600db4` | **COPY** | `(unique, 0x1000090d, 8)` | `(const, 0x85234a, 8)` | Direct copy/assignment of a value |
| 343 | `0x600db8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 344 | `0x600db8` | **CBRANCH** | `` | `(ram, 0x6017ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 345 | `0x600dc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000915, 8)` | Direct function call |
| 346 | `0x600dc8` | **COPY** | `(unique, 0x10000915, 8)` | `(const, 0x852355, 8)` | Direct copy/assignment of a value |
| 347 | `0x600dcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 348 | `0x600dcc` | **CBRANCH** | `` | `(ram, 0x6017b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 349 | `0x600ddc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000091d, 8)` | Direct function call |
| 350 | `0x600ddc` | **COPY** | `(unique, 0x1000091d, 8)` | `(const, 0x852363, 8)` | Direct copy/assignment of a value |
| 351 | `0x600de0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 352 | `0x600de0` | **CBRANCH** | `` | `(ram, 0x6017bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x600df0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000935, 8)` | Direct function call |
| 354 | `0x600df0` | **COPY** | `(unique, 0x10000935, 8)` | `(const, 0x85236f, 8)` | Direct copy/assignment of a value |
| 355 | `0x600df4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 356 | `0x600df4` | **CBRANCH** | `` | `(ram, 0x6017c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 357 | `0x600e04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000094d, 8)` | Direct function call |
| 358 | `0x600e04` | **COPY** | `(unique, 0x1000094d, 8)` | `(const, 0x85237d, 8)` | Direct copy/assignment of a value |
| 359 | `0x600e08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 360 | `0x600e08` | **CBRANCH** | `` | `(ram, 0x6017cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 361 | `0x600e18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000955, 8)` | Direct function call |
| 362 | `0x600e18` | **COPY** | `(unique, 0x10000955, 8)` | `(const, 0x852388, 8)` | Direct copy/assignment of a value |
| 363 | `0x600e1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x600e1c` | **CBRANCH** | `` | `(ram, 0x6017d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x600e2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000095d, 8)` | Direct function call |
| 366 | `0x600e2c` | **COPY** | `(unique, 0x1000095d, 8)` | `(const, 0x852395, 8)` | Direct copy/assignment of a value |
| 367 | `0x600e30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 368 | `0x600e30` | **CBRANCH** | `` | `(ram, 0x6017dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 369 | `0x600e40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000965, 8)` | Direct function call |
| 370 | `0x600e40` | **COPY** | `(unique, 0x10000965, 8)` | `(const, 0x8523a1, 8)` | Direct copy/assignment of a value |
| 371 | `0x600e44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 372 | `0x600e44` | **CBRANCH** | `` | `(ram, 0x6017e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x600e54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000096d, 8)` | Direct function call |
| 374 | `0x600e54` | **COPY** | `(unique, 0x1000096d, 8)` | `(const, 0x8523ad, 8)` | Direct copy/assignment of a value |
| 375 | `0x600e58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 376 | `0x600e58` | **CBRANCH** | `` | `(ram, 0x6017ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 377 | `0x600e68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000975, 8)` | Direct function call |
| 378 | `0x600e68` | **COPY** | `(unique, 0x10000975, 8)` | `(const, 0x8523b9, 8)` | Direct copy/assignment of a value |
| 379 | `0x600e6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 380 | `0x600e6c` | **CBRANCH** | `` | `(ram, 0x6017f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 381 | `0x600e7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000097d, 8)` | Direct function call |
| 382 | `0x600e7c` | **COPY** | `(unique, 0x1000097d, 8)` | `(const, 0x8523cb, 8)` | Direct copy/assignment of a value |
| 383 | `0x600e80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 384 | `0x600e80` | **CBRANCH** | `` | `(ram, 0x6017fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 385 | `0x600e90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000985, 8)` | Direct function call |
| 386 | `0x600e90` | **COPY** | `(unique, 0x10000985, 8)` | `(const, 0x8523d6, 8)` | Direct copy/assignment of a value |
| 387 | `0x600e94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 388 | `0x600e94` | **CBRANCH** | `` | `(ram, 0x601804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 389 | `0x600ea4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000098d, 8)` | Direct function call |
| 390 | `0x600ea4` | **COPY** | `(unique, 0x1000098d, 8)` | `(const, 0x8523e7, 8)` | Direct copy/assignment of a value |
| 391 | `0x600ea8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 392 | `0x600ea8` | **CBRANCH** | `` | `(ram, 0x60180c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 393 | `0x600eb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000995, 8)` | Direct function call |
| 394 | `0x600eb8` | **COPY** | `(unique, 0x10000995, 8)` | `(const, 0x8523fa, 8)` | Direct copy/assignment of a value |
| 395 | `0x600ebc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 396 | `0x600ebc` | **CBRANCH** | `` | `(ram, 0x601814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 397 | `0x600ecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000099d, 8)` | Direct function call |
| 398 | `0x600ecc` | **COPY** | `(unique, 0x1000099d, 8)` | `(const, 0x85240c, 8)` | Direct copy/assignment of a value |
| 399 | `0x600ed0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x600ed0` | **CBRANCH** | `` | `(ram, 0x60181c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 401 | `0x600ee0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009a5, 8)` | Direct function call |
| 402 | `0x600ee0` | **COPY** | `(unique, 0x100009a5, 8)` | `(const, 0x85241d, 8)` | Direct copy/assignment of a value |
| 403 | `0x600ee4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 404 | `0x600ee4` | **CBRANCH** | `` | `(ram, 0x601824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 405 | `0x600ef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009ad, 8)` | Direct function call |
| 406 | `0x600ef4` | **COPY** | `(unique, 0x100009ad, 8)` | `(const, 0x852428, 8)` | Direct copy/assignment of a value |
| 407 | `0x600ef8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 408 | `0x600ef8` | **CBRANCH** | `` | `(ram, 0x60182c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 409 | `0x600f08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009b5, 8)` | Direct function call |
| 410 | `0x600f08` | **COPY** | `(unique, 0x100009b5, 8)` | `(const, 0x852431, 8)` | Direct copy/assignment of a value |
| 411 | `0x600f0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 412 | `0x600f0c` | **CBRANCH** | `` | `(ram, 0x601834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 413 | `0x600f1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009bd, 8)` | Direct function call |
| 414 | `0x600f1c` | **COPY** | `(unique, 0x100009bd, 8)` | `(const, 0x852440, 8)` | Direct copy/assignment of a value |
| 415 | `0x600f20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x600f20` | **CBRANCH** | `` | `(ram, 0x60183c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x600f30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009c5, 8)` | Direct function call |
| 418 | `0x600f30` | **COPY** | `(unique, 0x100009c5, 8)` | `(const, 0x85244f, 8)` | Direct copy/assignment of a value |
| 419 | `0x600f34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 420 | `0x600f34` | **CBRANCH** | `` | `(ram, 0x601844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 421 | `0x600f44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009cd, 8)` | Direct function call |
| 422 | `0x600f44` | **COPY** | `(unique, 0x100009cd, 8)` | `(const, 0x85245f, 8)` | Direct copy/assignment of a value |
| 423 | `0x600f48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 424 | `0x600f48` | **CBRANCH** | `` | `(ram, 0x60184c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x600f58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009d5, 8)` | Direct function call |
| 426 | `0x600f58` | **COPY** | `(unique, 0x100009d5, 8)` | `(const, 0x85246f, 8)` | Direct copy/assignment of a value |
| 427 | `0x600f5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 428 | `0x600f5c` | **CBRANCH** | `` | `(ram, 0x601854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 429 | `0x600f6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009dd, 8)` | Direct function call |
| 430 | `0x600f6c` | **COPY** | `(unique, 0x100009dd, 8)` | `(const, 0x85247a, 8)` | Direct copy/assignment of a value |
| 431 | `0x600f70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 432 | `0x600f70` | **CBRANCH** | `` | `(ram, 0x60185c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 433 | `0x600f80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009e5, 8)` | Direct function call |
| 434 | `0x600f80` | **COPY** | `(unique, 0x100009e5, 8)` | `(const, 0x85248a, 8)` | Direct copy/assignment of a value |
| 435 | `0x600f84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 436 | `0x600f84` | **CBRANCH** | `` | `(ram, 0x601864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 437 | `0x600f94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009ed, 8)` | Direct function call |
| 438 | `0x600f94` | **COPY** | `(unique, 0x100009ed, 8)` | `(const, 0x852498, 8)` | Direct copy/assignment of a value |
| 439 | `0x600f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 440 | `0x600f98` | **CBRANCH** | `` | `(ram, 0x60186c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 441 | `0x600fa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009f5, 8)` | Direct function call |
| 442 | `0x600fa8` | **COPY** | `(unique, 0x100009f5, 8)` | `(const, 0x8524a3, 8)` | Direct copy/assignment of a value |
| 443 | `0x600fac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 444 | `0x600fac` | **CBRANCH** | `` | `(ram, 0x601874, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 445 | `0x600fbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009fd, 8)` | Direct function call |
| 446 | `0x600fbc` | **COPY** | `(unique, 0x100009fd, 8)` | `(const, 0x8524ab, 8)` | Direct copy/assignment of a value |
| 447 | `0x600fc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 448 | `0x600fc0` | **CBRANCH** | `` | `(ram, 0x60187c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 449 | `0x600fd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a05, 8)` | Direct function call |
| 450 | `0x600fd0` | **COPY** | `(unique, 0x10000a05, 8)` | `(const, 0x8524b3, 8)` | Direct copy/assignment of a value |
| 451 | `0x600fd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 452 | `0x600fd4` | **CBRANCH** | `` | `(ram, 0x601884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 453 | `0x600fe4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a0d, 8)` | Direct function call |
| 454 | `0x600fe4` | **COPY** | `(unique, 0x10000a0d, 8)` | `(const, 0x8524be, 8)` | Direct copy/assignment of a value |
| 455 | `0x600fe8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 456 | `0x600fe8` | **CBRANCH** | `` | `(ram, 0x60188c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 457 | `0x600ff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a15, 8)` | Direct function call |
| 458 | `0x600ff8` | **COPY** | `(unique, 0x10000a15, 8)` | `(const, 0x8524c9, 8)` | Direct copy/assignment of a value |
| 459 | `0x600ffc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 460 | `0x600ffc` | **CBRANCH** | `` | `(ram, 0x601894, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 461 | `0x60100c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a1d, 8)` | Direct function call |
| 462 | `0x60100c` | **COPY** | `(unique, 0x10000a1d, 8)` | `(const, 0x8524d4, 8)` | Direct copy/assignment of a value |
| 463 | `0x601010` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x601010` | **CBRANCH** | `` | `(ram, 0x60189c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 465 | `0x601020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a25, 8)` | Direct function call |
| 466 | `0x601020` | **COPY** | `(unique, 0x10000a25, 8)` | `(const, 0x8524e6, 8)` | Direct copy/assignment of a value |
| 467 | `0x601024` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 468 | `0x601024` | **CBRANCH** | `` | `(ram, 0x6018a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 469 | `0x601034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a2d, 8)` | Direct function call |
| 470 | `0x601034` | **COPY** | `(unique, 0x10000a2d, 8)` | `(const, 0x8524f5, 8)` | Direct copy/assignment of a value |
| 471 | `0x601038` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 472 | `0x601038` | **CBRANCH** | `` | `(ram, 0x6018ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 473 | `0x601048` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a35, 8)` | Direct function call |
| 474 | `0x601048` | **COPY** | `(unique, 0x10000a35, 8)` | `(const, 0x852505, 8)` | Direct copy/assignment of a value |
| 475 | `0x60104c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 476 | `0x60104c` | **CBRANCH** | `` | `(ram, 0x6018b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x60105c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a3d, 8)` | Direct function call |
| 478 | `0x60105c` | **COPY** | `(unique, 0x10000a3d, 8)` | `(const, 0x852513, 8)` | Direct copy/assignment of a value |
| 479 | `0x601060` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 480 | `0x601060` | **CBRANCH** | `` | `(ram, 0x6018bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 481 | `0x601070` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a45, 8)` | Direct function call |
| 482 | `0x601070` | **COPY** | `(unique, 0x10000a45, 8)` | `(const, 0x852521, 8)` | Direct copy/assignment of a value |
| 483 | `0x601074` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 484 | `0x601074` | **CBRANCH** | `` | `(ram, 0x6018c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 485 | `0x601084` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a4d, 8)` | Direct function call |
| 486 | `0x601084` | **COPY** | `(unique, 0x10000a4d, 8)` | `(const, 0x85252c, 8)` | Direct copy/assignment of a value |
| 487 | `0x601088` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 488 | `0x601088` | **CBRANCH** | `` | `(ram, 0x6018cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x601098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a55, 8)` | Direct function call |
| 490 | `0x601098` | **COPY** | `(unique, 0x10000a55, 8)` | `(const, 0x852539, 8)` | Direct copy/assignment of a value |
| 491 | `0x60109c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 492 | `0x60109c` | **CBRANCH** | `` | `(ram, 0x6018d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x6010ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a5d, 8)` | Direct function call |
| 494 | `0x6010ac` | **COPY** | `(unique, 0x10000a5d, 8)` | `(const, 0x85254b, 8)` | Direct copy/assignment of a value |
| 495 | `0x6010b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x6010b0` | **CBRANCH** | `` | `(ram, 0x6018dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x6010c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a65, 8)` | Direct function call |
| 498 | `0x6010c0` | **COPY** | `(unique, 0x10000a65, 8)` | `(const, 0x852557, 8)` | Direct copy/assignment of a value |
| 499 | `0x6010c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 500 | `0x6010c4` | **CBRANCH** | `` | `(ram, 0x6018e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 501 | `0x6010d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a6d, 8)` | Direct function call |
| 502 | `0x6010d4` | **COPY** | `(unique, 0x10000a6d, 8)` | `(const, 0x852563, 8)` | Direct copy/assignment of a value |
| 503 | `0x6010d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 504 | `0x6010d8` | **CBRANCH** | `` | `(ram, 0x6018ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 505 | `0x6010e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a75, 8)` | Direct function call |
| 506 | `0x6010e8` | **COPY** | `(unique, 0x10000a75, 8)` | `(const, 0x852570, 8)` | Direct copy/assignment of a value |
| 507 | `0x6010ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 508 | `0x6010ec` | **CBRANCH** | `` | `(ram, 0x6018f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 509 | `0x6010fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a7d, 8)` | Direct function call |
| 510 | `0x6010fc` | **COPY** | `(unique, 0x10000a7d, 8)` | `(const, 0x85257c, 8)` | Direct copy/assignment of a value |
| 511 | `0x601100` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 512 | `0x601100` | **CBRANCH** | `` | `(ram, 0x6018fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 513 | `0x601110` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a85, 8)` | Direct function call |
| 514 | `0x601110` | **COPY** | `(unique, 0x10000a85, 8)` | `(const, 0x852587, 8)` | Direct copy/assignment of a value |
| 515 | `0x601114` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 516 | `0x601114` | **CBRANCH** | `` | `(ram, 0x601904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 517 | `0x601124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a8d, 8)` | Direct function call |
| 518 | `0x601124` | **COPY** | `(unique, 0x10000a8d, 8)` | `(const, 0x852596, 8)` | Direct copy/assignment of a value |
| 519 | `0x601128` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 520 | `0x601128` | **CBRANCH** | `` | `(ram, 0x60190c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 521 | `0x601138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a95, 8)` | Direct function call |
| 522 | `0x601138` | **COPY** | `(unique, 0x10000a95, 8)` | `(const, 0x8525a5, 8)` | Direct copy/assignment of a value |
| 523 | `0x60113c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 524 | `0x60113c` | **CBRANCH** | `` | `(ram, 0x601914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 525 | `0x60114c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a9d, 8)` | Direct function call |
| 526 | `0x60114c` | **COPY** | `(unique, 0x10000a9d, 8)` | `(const, 0x8525b5, 8)` | Direct copy/assignment of a value |
| 527 | `0x601150` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 528 | `0x601150` | **CBRANCH** | `` | `(ram, 0x60191c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 529 | `0x601160` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000aa5, 8)` | Direct function call |
| 530 | `0x601160` | **COPY** | `(unique, 0x10000aa5, 8)` | `(const, 0x8525c3, 8)` | Direct copy/assignment of a value |
| 531 | `0x601164` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 532 | `0x601164` | **CBRANCH** | `` | `(ram, 0x601924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 533 | `0x601174` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000aad, 8)` | Direct function call |
| 534 | `0x601174` | **COPY** | `(unique, 0x10000aad, 8)` | `(const, 0x8525d0, 8)` | Direct copy/assignment of a value |
| 535 | `0x601178` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 536 | `0x601178` | **CBRANCH** | `` | `(ram, 0x60192c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 537 | `0x601188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000ab5, 8)` | Direct function call |
| 538 | `0x601188` | **COPY** | `(unique, 0x10000ab5, 8)` | `(const, 0x8525e0, 8)` | Direct copy/assignment of a value |
| 539 | `0x60118c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 540 | `0x60118c` | **CBRANCH** | `` | `(ram, 0x601934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 541 | `0x60119c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000abd, 8)` | Direct function call |
| 542 | `0x60119c` | **COPY** | `(unique, 0x10000abd, 8)` | `(const, 0x8525ef, 8)` | Direct copy/assignment of a value |
| 543 | `0x6011a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 544 | `0x6011a0` | **CBRANCH** | `` | `(ram, 0x60193c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 545 | `0x6011b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000ac5, 8)` | Direct function call |
| 546 | `0x6011b0` | **COPY** | `(unique, 0x10000ac5, 8)` | `(const, 0x8525fb, 8)` | Direct copy/assignment of a value |
| 547 | `0x6011b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 548 | `0x6011b4` | **CBRANCH** | `` | `(ram, 0x601944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 549 | `0x6011c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000acd, 8)` | Direct function call |
| 550 | `0x6011c4` | **COPY** | `(unique, 0x10000acd, 8)` | `(const, 0x852608, 8)` | Direct copy/assignment of a value |
| 551 | `0x6011c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 552 | `0x6011c8` | **CBRANCH** | `` | `(ram, 0x60194c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 553 | `0x6011d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000ad5, 8)` | Direct function call |
| 554 | `0x6011d8` | **COPY** | `(unique, 0x10000ad5, 8)` | `(const, 0x852616, 8)` | Direct copy/assignment of a value |
| 555 | `0x6011dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 556 | `0x6011dc` | **CBRANCH** | `` | `(ram, 0x601954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 557 | `0x6011ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000add, 8)` | Direct function call |
| 558 | `0x6011ec` | **COPY** | `(unique, 0x10000add, 8)` | `(const, 0x852627, 8)` | Direct copy/assignment of a value |
| 559 | `0x6011f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 560 | `0x6011f0` | **CBRANCH** | `` | `(ram, 0x60195c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 561 | `0x601200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000ae5, 8)` | Direct function call |
| 562 | `0x601200` | **COPY** | `(unique, 0x10000ae5, 8)` | `(const, 0x852635, 8)` | Direct copy/assignment of a value |
| 563 | `0x601204` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 564 | `0x601204` | **CBRANCH** | `` | `(ram, 0x601964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 565 | `0x601214` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000aed, 8)` | Direct function call |
| 566 | `0x601214` | **COPY** | `(unique, 0x10000aed, 8)` | `(const, 0x852645, 8)` | Direct copy/assignment of a value |
| 567 | `0x601218` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 568 | `0x601218` | **CBRANCH** | `` | `(ram, 0x60196c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 569 | `0x601228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000af5, 8)` | Direct function call |
| 570 | `0x601228` | **COPY** | `(unique, 0x10000af5, 8)` | `(const, 0x852654, 8)` | Direct copy/assignment of a value |
| 571 | `0x60122c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 572 | `0x60122c` | **CBRANCH** | `` | `(ram, 0x601974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 573 | `0x60123c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000afd, 8)` | Direct function call |
| 574 | `0x60123c` | **COPY** | `(unique, 0x10000afd, 8)` | `(const, 0x85265b, 8)` | Direct copy/assignment of a value |
| 575 | `0x601240` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 576 | `0x601240` | **CBRANCH** | `` | `(ram, 0x60197c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 577 | `0x601250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b05, 8)` | Direct function call |
| 578 | `0x601250` | **COPY** | `(unique, 0x10000b05, 8)` | `(const, 0x852669, 8)` | Direct copy/assignment of a value |
| 579 | `0x601254` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 580 | `0x601254` | **CBRANCH** | `` | `(ram, 0x601984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 581 | `0x601264` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b0d, 8)` | Direct function call |
| 582 | `0x601264` | **COPY** | `(unique, 0x10000b0d, 8)` | `(const, 0x852677, 8)` | Direct copy/assignment of a value |
| 583 | `0x601268` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 584 | `0x601268` | **CBRANCH** | `` | `(ram, 0x60198c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 585 | `0x601278` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b25, 8)` | Direct function call |
| 586 | `0x601278` | **COPY** | `(unique, 0x10000b25, 8)` | `(const, 0x852683, 8)` | Direct copy/assignment of a value |
| 587 | `0x60127c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 588 | `0x60127c` | **CBRANCH** | `` | `(ram, 0x601994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 589 | `0x60128c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b2d, 8)` | Direct function call |
| 590 | `0x60128c` | **COPY** | `(unique, 0x10000b2d, 8)` | `(const, 0x852690, 8)` | Direct copy/assignment of a value |
| 591 | `0x601290` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 592 | `0x601290` | **CBRANCH** | `` | `(ram, 0x60199c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 593 | `0x6012a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b35, 8)` | Direct function call |
| 594 | `0x6012a0` | **COPY** | `(unique, 0x10000b35, 8)` | `(const, 0x85269f, 8)` | Direct copy/assignment of a value |
| 595 | `0x6012a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 596 | `0x6012a4` | **CBRANCH** | `` | `(ram, 0x6019a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 597 | `0x6012b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b3d, 8)` | Direct function call |
| 598 | `0x6012b4` | **COPY** | `(unique, 0x10000b3d, 8)` | `(const, 0x8526af, 8)` | Direct copy/assignment of a value |
| 599 | `0x6012b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 600 | `0x6012b8` | **CBRANCH** | `` | `(ram, 0x6019ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 601 | `0x6012c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b45, 8)` | Direct function call |
| 602 | `0x6012c8` | **COPY** | `(unique, 0x10000b45, 8)` | `(const, 0x8526bb, 8)` | Direct copy/assignment of a value |
| 603 | `0x6012cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 604 | `0x6012cc` | **CBRANCH** | `` | `(ram, 0x6019b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 605 | `0x6012dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b4d, 8)` | Direct function call |
| 606 | `0x6012dc` | **COPY** | `(unique, 0x10000b4d, 8)` | `(const, 0x8526c7, 8)` | Direct copy/assignment of a value |
| 607 | `0x6012e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 608 | `0x6012e0` | **CBRANCH** | `` | `(ram, 0x6019bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 609 | `0x6012f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b55, 8)` | Direct function call |
| 610 | `0x6012f0` | **COPY** | `(unique, 0x10000b55, 8)` | `(const, 0x8526d3, 8)` | Direct copy/assignment of a value |
| 611 | `0x6012f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 612 | `0x6012f4` | **CBRANCH** | `` | `(ram, 0x6019c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 613 | `0x601304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b5d, 8)` | Direct function call |
| 614 | `0x601304` | **COPY** | `(unique, 0x10000b5d, 8)` | `(const, 0x8526e0, 8)` | Direct copy/assignment of a value |
| 615 | `0x601308` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 616 | `0x601308` | **CBRANCH** | `` | `(ram, 0x6019cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 617 | `0x601318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b65, 8)` | Direct function call |
| 618 | `0x601318` | **COPY** | `(unique, 0x10000b65, 8)` | `(const, 0x8526ef, 8)` | Direct copy/assignment of a value |
| 619 | `0x60131c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 620 | `0x60131c` | **CBRANCH** | `` | `(ram, 0x6019d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 621 | `0x60132c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b6d, 8)` | Direct function call |
| 622 | `0x60132c` | **COPY** | `(unique, 0x10000b6d, 8)` | `(const, 0x8526ff, 8)` | Direct copy/assignment of a value |
| 623 | `0x601330` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 624 | `0x601330` | **CBRANCH** | `` | `(ram, 0x6019dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 625 | `0x601340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b75, 8)` | Direct function call |
| 626 | `0x601340` | **COPY** | `(unique, 0x10000b75, 8)` | `(const, 0x852711, 8)` | Direct copy/assignment of a value |
| 627 | `0x601344` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 628 | `0x601344` | **CBRANCH** | `` | `(ram, 0x6019e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 629 | `0x601354` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b7d, 8)` | Direct function call |
| 630 | `0x601354` | **COPY** | `(unique, 0x10000b7d, 8)` | `(const, 0x852721, 8)` | Direct copy/assignment of a value |
| 631 | `0x601358` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 632 | `0x601358` | **CBRANCH** | `` | `(ram, 0x6019ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 633 | `0x601368` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007e5, 8)` | Direct function call |
| 634 | `0x601368` | **COPY** | `(unique, 0x100007e5, 8)` | `(const, 0x8521ca, 8)` | Direct copy/assignment of a value |
| 635 | `0x60136c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 636 | `0x60136c` | **CBRANCH** | `` | `(ram, 0x6019f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 637 | `0x60137c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b85, 8)` | Direct function call |
| 638 | `0x60137c` | **COPY** | `(unique, 0x10000b85, 8)` | `(const, 0x85272b, 8)` | Direct copy/assignment of a value |
| 639 | `0x601380` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 640 | `0x601380` | **CBRANCH** | `` | `(ram, 0x6019fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 641 | `0x601390` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b8d, 8)` | Direct function call |
| 642 | `0x601390` | **COPY** | `(unique, 0x10000b8d, 8)` | `(const, 0x85273a, 8)` | Direct copy/assignment of a value |
| 643 | `0x601394` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 644 | `0x601394` | **CBRANCH** | `` | `(ram, 0x601a04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 645 | `0x6013a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b95, 8)` | Direct function call |
| 646 | `0x6013a4` | **COPY** | `(unique, 0x10000b95, 8)` | `(const, 0x852744, 8)` | Direct copy/assignment of a value |
| 647 | `0x6013a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 648 | `0x6013a8` | **CBRANCH** | `` | `(ram, 0x601a0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 649 | `0x6013b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b9d, 8)` | Direct function call |
| 650 | `0x6013b8` | **COPY** | `(unique, 0x10000b9d, 8)` | `(const, 0x852750, 8)` | Direct copy/assignment of a value |
| 651 | `0x6013bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 652 | `0x6013bc` | **CBRANCH** | `` | `(ram, 0x601a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 653 | `0x6013cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000ba5, 8)` | Direct function call |
| 654 | `0x6013cc` | **COPY** | `(unique, 0x10000ba5, 8)` | `(const, 0x85275c, 8)` | Direct copy/assignment of a value |
| 655 | `0x6013d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 656 | `0x6013d0` | **CBRANCH** | `` | `(ram, 0x601a1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 657 | `0x6013e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bbd, 8)` | Direct function call |
| 658 | `0x6013e0` | **COPY** | `(unique, 0x10000bbd, 8)` | `(const, 0x852769, 8)` | Direct copy/assignment of a value |
| 659 | `0x6013e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 660 | `0x6013e4` | **CBRANCH** | `` | `(ram, 0x601a24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 661 | `0x6013f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bc5, 8)` | Direct function call |
| 662 | `0x6013f4` | **COPY** | `(unique, 0x10000bc5, 8)` | `(const, 0x852774, 8)` | Direct copy/assignment of a value |
| 663 | `0x6013f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 664 | `0x6013f8` | **CBRANCH** | `` | `(ram, 0x601a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x601408` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bcd, 8)` | Direct function call |
| 666 | `0x601408` | **COPY** | `(unique, 0x10000bcd, 8)` | `(const, 0x852782, 8)` | Direct copy/assignment of a value |
| 667 | `0x60140c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 668 | `0x60140c` | **CBRANCH** | `` | `(ram, 0x601a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 669 | `0x60141c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bd5, 8)` | Direct function call |
| 670 | `0x60141c` | **COPY** | `(unique, 0x10000bd5, 8)` | `(const, 0x85278a, 8)` | Direct copy/assignment of a value |
| 671 | `0x601420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 672 | `0x601420` | **CBRANCH** | `` | `(ram, 0x601a3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 673 | `0x601430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bdd, 8)` | Direct function call |
| 674 | `0x601430` | **COPY** | `(unique, 0x10000bdd, 8)` | `(const, 0x85279b, 8)` | Direct copy/assignment of a value |
| 675 | `0x601434` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 676 | `0x601434` | **CBRANCH** | `` | `(ram, 0x601a44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 677 | `0x601444` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000be5, 8)` | Direct function call |
| 678 | `0x601444` | **COPY** | `(unique, 0x10000be5, 8)` | `(const, 0x8527a8, 8)` | Direct copy/assignment of a value |
| 679 | `0x601448` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 680 | `0x601448` | **CBRANCH** | `` | `(ram, 0x601a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 681 | `0x601458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bed, 8)` | Direct function call |
| 682 | `0x601458` | **COPY** | `(unique, 0x10000bed, 8)` | `(const, 0x8527b5, 8)` | Direct copy/assignment of a value |
| 683 | `0x60145c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 684 | `0x60145c` | **CBRANCH** | `` | `(ram, 0x601a54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 685 | `0x60146c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bf5, 8)` | Direct function call |
| 686 | `0x60146c` | **COPY** | `(unique, 0x10000bf5, 8)` | `(const, 0x8527c6, 8)` | Direct copy/assignment of a value |
| 687 | `0x601470` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 688 | `0x601470` | **CBRANCH** | `` | `(ram, 0x601a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 689 | `0x601480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bfd, 8)` | Direct function call |
| 690 | `0x601480` | **COPY** | `(unique, 0x10000bfd, 8)` | `(const, 0x8527d5, 8)` | Direct copy/assignment of a value |
| 691 | `0x601484` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 692 | `0x601484` | **CBRANCH** | `` | `(ram, 0x601a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 693 | `0x601494` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c05, 8)` | Direct function call |
| 694 | `0x601494` | **COPY** | `(unique, 0x10000c05, 8)` | `(const, 0x8527e7, 8)` | Direct copy/assignment of a value |
| 695 | `0x601498` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 696 | `0x601498` | **CBRANCH** | `` | `(ram, 0x601a6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 697 | `0x6014a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c0d, 8)` | Direct function call |
| 698 | `0x6014a8` | **COPY** | `(unique, 0x10000c0d, 8)` | `(const, 0x8527fa, 8)` | Direct copy/assignment of a value |
| 699 | `0x6014ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 700 | `0x6014ac` | **CBRANCH** | `` | `(ram, 0x601a74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6014bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c15, 8)` | Direct function call |
| 702 | `0x6014bc` | **COPY** | `(unique, 0x10000c15, 8)` | `(const, 0x85280b, 8)` | Direct copy/assignment of a value |
| 703 | `0x6014c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 704 | `0x6014c0` | **CBRANCH** | `` | `(ram, 0x601a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 705 | `0x6014d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c2d, 8)` | Direct function call |
| 706 | `0x6014d0` | **COPY** | `(unique, 0x10000c2d, 8)` | `(const, 0x85281d, 8)` | Direct copy/assignment of a value |
| 707 | `0x6014d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 708 | `0x6014d4` | **CBRANCH** | `` | `(ram, 0x601a84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 709 | `0x6014e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c35, 8)` | Direct function call |
| 710 | `0x6014e4` | **COPY** | `(unique, 0x10000c35, 8)` | `(const, 0x852826, 8)` | Direct copy/assignment of a value |
| 711 | `0x6014e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 712 | `0x6014e8` | **CBRANCH** | `` | `(ram, 0x601a8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 713 | `0x6014f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c3d, 8)` | Direct function call |
| 714 | `0x6014f8` | **COPY** | `(unique, 0x10000c3d, 8)` | `(const, 0x85282b, 8)` | Direct copy/assignment of a value |
| 715 | `0x6014fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 716 | `0x601504` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 717 | `0x601504` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 718 | `0x601504` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb2, 4)` | Direct copy/assignment of a value |
| 719 | `0x60150c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 720 | `0x601510` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 721 | `0x601514` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 722 | `0x601518` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 723 | `0x60151c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 724 | `0x601520` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 725 | `0x601524` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 726 | `0x601528` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 727 | `0x60152c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 728 | `0x601530` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 729 | `0x601534` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 730 | `0x601538` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 731 | `0x60153c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 732 | `0x601540` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 733 | `0x601544` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 734 | `0x601548` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 735 | `0x60154c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 736 | `0x601550` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 737 | `0x601554` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 738 | `0x601558` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 739 | `0x60155c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 740 | `0x601560` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 741 | `0x601564` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 742 | `0x601568` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 743 | `0x60156c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 744 | `0x601570` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 745 | `0x601574` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 746 | `0x601578` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 747 | `0x60157c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 748 | `0x601580` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 749 | `0x601584` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 750 | `0x601588` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 751 | `0x60158c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 752 | `0x601590` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 753 | `0x601594` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 754 | `0x601598` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 755 | `0x60159c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 756 | `0x6015a0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 757 | `0x6015a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 758 | `0x6015a8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 759 | `0x6015ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 760 | `0x6015b0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 761 | `0x6015b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 762 | `0x6015b8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 763 | `0x6015bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 764 | `0x6015c0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 765 | `0x6015c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 766 | `0x6015c8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 767 | `0x6015cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 768 | `0x6015d0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 769 | `0x6015d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 770 | `0x6015d8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 771 | `0x6015dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 772 | `0x6015e0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 773 | `0x6015e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 774 | `0x6015e8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 775 | `0x6015ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 776 | `0x6015f0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 777 | `0x6015f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 778 | `0x6015f8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 779 | `0x6015fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 780 | `0x601600` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 781 | `0x601604` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 782 | `0x601608` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 783 | `0x60160c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 784 | `0x601610` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 785 | `0x601614` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 786 | `0x601618` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 787 | `0x60161c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 788 | `0x601620` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 789 | `0x601624` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 790 | `0x601628` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 791 | `0x60162c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| 792 | `0x601630` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 793 | `0x601634` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 794 | `0x601638` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 795 | `0x60163c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 796 | `0x601640` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 797 | `0x601644` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 798 | `0x601648` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 799 | `0x60164c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| 800 | `0x601650` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 801 | `0x601654` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 802 | `0x601658` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 803 | `0x60165c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 804 | `0x601660` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 805 | `0x601664` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 806 | `0x601668` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 807 | `0x60166c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 808 | `0x601670` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 809 | `0x601674` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| 810 | `0x601678` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 811 | `0x60167c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 812 | `0x601680` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 813 | `0x601684` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 814 | `0x601688` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 815 | `0x60168c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 816 | `0x601690` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 817 | `0x601694` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 818 | `0x601698` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 819 | `0x60169c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| 820 | `0x6016a0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 821 | `0x6016a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 822 | `0x6016a8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 823 | `0x6016ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 824 | `0x6016b0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 825 | `0x6016b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 826 | `0x6016b8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 827 | `0x6016bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 828 | `0x6016c0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 829 | `0x6016c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 830 | `0x6016c8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 831 | `0x6016cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| 832 | `0x6016d0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 833 | `0x6016d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| 834 | `0x6016d8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 835 | `0x6016dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| 836 | `0x6016e0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 837 | `0x6016e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 838 | `0x6016e8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 839 | `0x6016ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3d, 4)` | Direct copy/assignment of a value |
| 840 | `0x6016f0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 841 | `0x6016f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| 842 | `0x6016f8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 843 | `0x6016fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 844 | `0x601700` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 845 | `0x601704` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 846 | `0x601708` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 847 | `0x60170c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| 848 | `0x601710` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 849 | `0x601714` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| 850 | `0x601718` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 851 | `0x60171c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x43, 4)` | Direct copy/assignment of a value |
| 852 | `0x601720` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 853 | `0x601724` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| 854 | `0x601728` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 855 | `0x60172c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |
| 856 | `0x601730` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 857 | `0x601734` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 858 | `0x601738` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 859 | `0x60173c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 860 | `0x601740` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 861 | `0x601744` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| 862 | `0x601748` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 863 | `0x60174c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| 864 | `0x601750` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 865 | `0x601754` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| 866 | `0x601758` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 867 | `0x60175c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 868 | `0x601760` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 869 | `0x601764` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| 870 | `0x601768` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 871 | `0x60176c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4d, 4)` | Direct copy/assignment of a value |
| 872 | `0x601770` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 873 | `0x601774` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4e, 4)` | Direct copy/assignment of a value |
| 874 | `0x601778` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 875 | `0x60177c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4f, 4)` | Direct copy/assignment of a value |
| 876 | `0x601780` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 877 | `0x601784` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 878 | `0x601788` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 879 | `0x60178c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| 880 | `0x601790` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 881 | `0x601794` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| 882 | `0x601798` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 883 | `0x60179c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| 884 | `0x6017a0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 885 | `0x6017a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x54, 4)` | Direct copy/assignment of a value |
| 886 | `0x6017a8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 887 | `0x6017ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x55, 4)` | Direct copy/assignment of a value |
| 888 | `0x6017b0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 889 | `0x6017b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| 890 | `0x6017b8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 891 | `0x6017bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| 892 | `0x6017c0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 893 | `0x6017c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 894 | `0x6017c8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 895 | `0x6017cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x59, 4)` | Direct copy/assignment of a value |
| 896 | `0x6017d0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 897 | `0x6017d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 898 | `0x6017d8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 899 | `0x6017dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5b, 4)` | Direct copy/assignment of a value |
| 900 | `0x6017e0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 901 | `0x6017e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5c, 4)` | Direct copy/assignment of a value |
| 902 | `0x6017e8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 903 | `0x6017ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5d, 4)` | Direct copy/assignment of a value |
| 904 | `0x6017f0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 905 | `0x6017f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5e, 4)` | Direct copy/assignment of a value |
| 906 | `0x6017f8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 907 | `0x6017fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| 908 | `0x601800` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 909 | `0x601804` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| 910 | `0x601808` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 911 | `0x60180c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x61, 4)` | Direct copy/assignment of a value |
| 912 | `0x601810` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 913 | `0x601814` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x62, 4)` | Direct copy/assignment of a value |
| 914 | `0x601818` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 915 | `0x60181c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| 916 | `0x601820` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 917 | `0x601824` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 918 | `0x601828` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 919 | `0x60182c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| 920 | `0x601830` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 921 | `0x601834` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x66, 4)` | Direct copy/assignment of a value |
| 922 | `0x601838` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 923 | `0x60183c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x67, 4)` | Direct copy/assignment of a value |
| 924 | `0x601840` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 925 | `0x601844` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x68, 4)` | Direct copy/assignment of a value |
| 926 | `0x601848` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 927 | `0x60184c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x69, 4)` | Direct copy/assignment of a value |
| 928 | `0x601850` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 929 | `0x601854` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6a, 4)` | Direct copy/assignment of a value |
| 930 | `0x601858` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 931 | `0x60185c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6b, 4)` | Direct copy/assignment of a value |
| 932 | `0x601860` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 933 | `0x601864` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6c, 4)` | Direct copy/assignment of a value |
| 934 | `0x601868` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 935 | `0x60186c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |
| 936 | `0x601870` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 937 | `0x601874` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6e, 4)` | Direct copy/assignment of a value |
| 938 | `0x601878` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 939 | `0x60187c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6f, 4)` | Direct copy/assignment of a value |
| 940 | `0x601880` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 941 | `0x601884` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x70, 4)` | Direct copy/assignment of a value |
| 942 | `0x601888` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 943 | `0x60188c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x71, 4)` | Direct copy/assignment of a value |
| 944 | `0x601890` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 945 | `0x601894` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x72, 4)` | Direct copy/assignment of a value |
| 946 | `0x601898` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 947 | `0x60189c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x73, 4)` | Direct copy/assignment of a value |
| 948 | `0x6018a0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 949 | `0x6018a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x74, 4)` | Direct copy/assignment of a value |
| 950 | `0x6018a8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 951 | `0x6018ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x75, 4)` | Direct copy/assignment of a value |
| 952 | `0x6018b0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 953 | `0x6018b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 954 | `0x6018b8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 955 | `0x6018bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 956 | `0x6018c0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 957 | `0x6018c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 958 | `0x6018c8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 959 | `0x6018cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x79, 4)` | Direct copy/assignment of a value |
| 960 | `0x6018d0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 961 | `0x6018d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7a, 4)` | Direct copy/assignment of a value |
| 962 | `0x6018d8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 963 | `0x6018dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7b, 4)` | Direct copy/assignment of a value |
| 964 | `0x6018e0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 965 | `0x6018e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7c, 4)` | Direct copy/assignment of a value |
| 966 | `0x6018e8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 967 | `0x6018ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 968 | `0x6018f0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 969 | `0x6018f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7e, 4)` | Direct copy/assignment of a value |
| 970 | `0x6018f8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 971 | `0x6018fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| 972 | `0x601900` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 973 | `0x601904` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 974 | `0x601908` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 975 | `0x60190c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x81, 4)` | Direct copy/assignment of a value |
| 976 | `0x601910` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 977 | `0x601914` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x82, 4)` | Direct copy/assignment of a value |
| 978 | `0x601918` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 979 | `0x60191c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| 980 | `0x601920` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 981 | `0x601924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| 982 | `0x601928` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 983 | `0x60192c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x85, 4)` | Direct copy/assignment of a value |
| 984 | `0x601930` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 985 | `0x601934` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x86, 4)` | Direct copy/assignment of a value |
| 986 | `0x601938` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 987 | `0x60193c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x87, 4)` | Direct copy/assignment of a value |
| 988 | `0x601940` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 989 | `0x601944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x88, 4)` | Direct copy/assignment of a value |
| 990 | `0x601948` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 991 | `0x60194c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x89, 4)` | Direct copy/assignment of a value |
| 992 | `0x601950` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 993 | `0x601954` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| 994 | `0x601958` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 995 | `0x60195c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8b, 4)` | Direct copy/assignment of a value |
| 996 | `0x601960` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 997 | `0x601964` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 998 | `0x601968` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 999 | `0x60196c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8d, 4)` | Direct copy/assignment of a value |
| 1000 | `0x601970` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1001 | `0x601974` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8e, 4)` | Direct copy/assignment of a value |
| 1002 | `0x601978` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1003 | `0x60197c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8f, 4)` | Direct copy/assignment of a value |
| 1004 | `0x601980` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1005 | `0x601984` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x90, 4)` | Direct copy/assignment of a value |
| 1006 | `0x601988` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1007 | `0x60198c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x91, 4)` | Direct copy/assignment of a value |
| 1008 | `0x601990` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1009 | `0x601994` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x92, 4)` | Direct copy/assignment of a value |
| 1010 | `0x601998` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1011 | `0x60199c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x93, 4)` | Direct copy/assignment of a value |
| 1012 | `0x6019a0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1013 | `0x6019a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| 1014 | `0x6019a8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1015 | `0x6019ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| 1016 | `0x6019b0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1017 | `0x6019b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 1018 | `0x6019b8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1019 | `0x6019bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x97, 4)` | Direct copy/assignment of a value |
| 1020 | `0x6019c0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1021 | `0x6019c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x98, 4)` | Direct copy/assignment of a value |
| 1022 | `0x6019c8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1023 | `0x6019cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x99, 4)` | Direct copy/assignment of a value |
| 1024 | `0x6019d0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1025 | `0x6019d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9a, 4)` | Direct copy/assignment of a value |
| 1026 | `0x6019d8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1027 | `0x6019dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| 1028 | `0x6019e0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1029 | `0x6019e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9c, 4)` | Direct copy/assignment of a value |
| 1030 | `0x6019e8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1031 | `0x6019ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9d, 4)` | Direct copy/assignment of a value |
| 1032 | `0x6019f0` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1033 | `0x6019f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9e, 4)` | Direct copy/assignment of a value |
| 1034 | `0x6019f8` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1035 | `0x6019fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9f, 4)` | Direct copy/assignment of a value |
| 1036 | `0x601a00` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1037 | `0x601a04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| 1038 | `0x601a08` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1039 | `0x601a0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa1, 4)` | Direct copy/assignment of a value |
| 1040 | `0x601a10` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1041 | `0x601a14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa2, 4)` | Direct copy/assignment of a value |
| 1042 | `0x601a18` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1043 | `0x601a1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| 1044 | `0x601a20` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1045 | `0x601a24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa4, 4)` | Direct copy/assignment of a value |
| 1046 | `0x601a28` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1047 | `0x601a2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa5, 4)` | Direct copy/assignment of a value |
| 1048 | `0x601a30` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1049 | `0x601a34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa6, 4)` | Direct copy/assignment of a value |
| 1050 | `0x601a38` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1051 | `0x601a3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| 1052 | `0x601a40` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1053 | `0x601a44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa8, 4)` | Direct copy/assignment of a value |
| 1054 | `0x601a48` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1055 | `0x601a4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa9, 4)` | Direct copy/assignment of a value |
| 1056 | `0x601a50` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1057 | `0x601a54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xaa, 4)` | Direct copy/assignment of a value |
| 1058 | `0x601a58` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1059 | `0x601a5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xab, 4)` | Direct copy/assignment of a value |
| 1060 | `0x601a60` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1061 | `0x601a64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xac, 4)` | Direct copy/assignment of a value |
| 1062 | `0x601a68` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1063 | `0x601a6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xad, 4)` | Direct copy/assignment of a value |
| 1064 | `0x601a70` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1065 | `0x601a74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xae, 4)` | Direct copy/assignment of a value |
| 1066 | `0x601a78` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1067 | `0x601a7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xaf, 4)` | Direct copy/assignment of a value |
| 1068 | `0x601a80` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1069 | `0x601a84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb0, 4)` | Direct copy/assignment of a value |
| 1070 | `0x601a88` | **BRANCH** | `` | `(ram, 0x601a90, 1)` | Unconditional jump to target address |
| 1071 | `0x601a8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb1, 4)` | Direct copy/assignment of a value |
| 1072 | `0x601a90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000651, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x601a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1074 | `0x601a98` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 2356 | 6195 | 3839 |
| uVar2 | (unique, 0x10000651, 4) | ? | — | 6195 | 7273 | 1078 |
| uVar2 | (register, 0x4000, 4) | ? | — | 5113 | 6195 | 1082 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6372 | 177 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6371 | 176 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6370 | 175 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6369 | 174 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6368 | 173 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6367 | 172 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6366 | 171 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6365 | 170 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6364 | 169 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6363 | 168 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6362 | 167 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6361 | 166 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6360 | 165 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6359 | 164 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6358 | 163 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6357 | 162 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6356 | 161 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6355 | 160 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6354 | 159 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6353 | 158 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6352 | 157 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6351 | 156 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6350 | 155 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6349 | 154 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6348 | 153 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6347 | 152 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6346 | 151 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6345 | 150 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6344 | 149 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6343 | 148 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6342 | 147 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6341 | 146 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6340 | 145 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6339 | 144 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6338 | 143 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6337 | 142 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6336 | 141 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6335 | 140 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6334 | 139 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6333 | 138 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6332 | 137 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6331 | 136 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6330 | 135 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6329 | 134 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6328 | 133 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6327 | 132 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6326 | 131 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6325 | 130 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6324 | 129 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6323 | 128 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6322 | 127 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6321 | 126 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6320 | 125 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6319 | 124 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6318 | 123 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6317 | 122 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6316 | 121 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6315 | 120 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6314 | 119 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6313 | 118 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6312 | 117 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6311 | 116 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6310 | 115 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6309 | 114 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6308 | 113 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6307 | 112 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6306 | 111 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6305 | 110 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6304 | 109 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6303 | 108 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6302 | 107 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6301 | 106 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6300 | 105 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6299 | 104 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6298 | 103 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6297 | 102 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6296 | 101 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6295 | 100 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6294 | 99 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6293 | 98 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6292 | 97 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6291 | 96 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6290 | 95 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6289 | 94 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6288 | 93 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6287 | 92 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6286 | 91 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6285 | 90 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6284 | 89 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6283 | 88 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6282 | 87 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6281 | 86 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6280 | 85 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6279 | 84 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6278 | 83 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6277 | 82 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6276 | 81 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6275 | 80 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6274 | 79 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6273 | 78 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6272 | 77 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6271 | 76 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6270 | 75 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6269 | 74 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6268 | 73 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6267 | 72 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6266 | 71 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6265 | 70 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6264 | 69 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6263 | 68 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6262 | 67 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6261 | 66 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6260 | 65 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6259 | 64 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6258 | 63 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6257 | 62 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6256 | 61 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6255 | 60 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6254 | 59 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6253 | 58 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6252 | 57 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6251 | 56 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6250 | 55 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6249 | 54 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6248 | 53 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6247 | 52 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6246 | 51 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6245 | 50 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6244 | 49 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6243 | 48 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6242 | 47 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6241 | 46 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6240 | 45 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6239 | 44 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6238 | 43 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6237 | 42 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6236 | 41 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6235 | 40 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6234 | 39 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6233 | 38 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6232 | 37 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6231 | 36 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6230 | 35 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6229 | 34 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6228 | 33 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6227 | 32 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6226 | 31 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6225 | 30 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6224 | 29 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6223 | 28 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6222 | 27 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6221 | 26 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6220 | 25 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6219 | 24 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6218 | 23 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6217 | 22 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6216 | 21 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6215 | 20 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6214 | 19 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6213 | 18 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6212 | 17 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6211 | 16 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6210 | 15 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6209 | 14 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6208 | 13 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6207 | 12 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6206 | 11 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6205 | 10 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6204 | 9 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6203 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6202 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6201 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6200 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6199 | 4 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6198 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6197 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 6195 | 6196 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 6011 | 6195 | 184 |
| iVar1 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 105 | 106 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 131 | 132 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 144 | 145 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 171 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 183 | 184 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 196 | 197 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 209 | 210 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 235 | 236 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 248 | 249 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 261 | 262 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 274 | 275 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 287 | 288 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 300 | 301 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 313 | 314 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 326 | 327 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 339 | 340 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 352 | 353 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 365 | 366 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 378 | 379 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 391 | 392 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 404 | 405 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 417 | 418 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 430 | 431 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 443 | 444 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 456 | 457 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 469 | 470 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 482 | 483 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 495 | 496 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 508 | 509 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 521 | 522 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 534 | 535 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 547 | 548 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 560 | 561 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 573 | 574 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 586 | 587 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 599 | 600 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 612 | 613 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 625 | 626 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 638 | 639 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 651 | 652 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 664 | 665 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 677 | 678 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 690 | 691 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 703 | 704 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 716 | 717 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 729 | 730 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 742 | 743 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 755 | 756 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 768 | 769 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 781 | 782 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 794 | 795 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 807 | 808 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 820 | 821 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 833 | 834 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 846 | 847 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 859 | 860 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 872 | 873 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 885 | 886 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 898 | 899 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 911 | 912 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 924 | 925 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 937 | 938 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 950 | 951 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 963 | 964 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 976 | 977 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 989 | 990 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1002 | 1003 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1015 | 1016 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1028 | 1029 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1041 | 1042 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1054 | 1055 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1067 | 1068 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1080 | 1081 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1093 | 1094 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1106 | 1107 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1119 | 1120 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1132 | 1133 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1145 | 1146 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1158 | 1159 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1171 | 1172 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1184 | 1185 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1197 | 1198 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1210 | 1211 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1223 | 1224 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1236 | 1237 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1249 | 1250 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1262 | 1263 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1275 | 1276 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1288 | 1289 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1301 | 1302 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1314 | 1315 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1327 | 1328 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1340 | 1341 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1353 | 1354 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1366 | 1367 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1379 | 1380 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1392 | 1393 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1405 | 1406 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1418 | 1419 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1431 | 1432 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1444 | 1445 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1457 | 1458 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1470 | 1471 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1483 | 1484 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1496 | 1497 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1509 | 1510 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1522 | 1523 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1535 | 1536 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1548 | 1549 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1561 | 1562 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1574 | 1575 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1587 | 1588 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1600 | 1601 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1613 | 1614 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1626 | 1627 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1639 | 1640 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1652 | 1653 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1665 | 1666 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1678 | 1679 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1691 | 1692 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1704 | 1705 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1717 | 1718 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1730 | 1731 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1743 | 1744 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1756 | 1757 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1769 | 1770 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1782 | 1783 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1795 | 1796 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1808 | 1809 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1821 | 1822 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1834 | 1835 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1847 | 1848 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1860 | 1861 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1873 | 1874 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1886 | 1887 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1899 | 1900 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1912 | 1913 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1925 | 1926 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1938 | 1939 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1951 | 1952 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1964 | 1965 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1977 | 1978 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1990 | 1991 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2003 | 2004 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2016 | 2017 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2029 | 2030 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2042 | 2043 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2055 | 2056 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2068 | 2069 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2081 | 2082 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2094 | 2095 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2107 | 2108 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2120 | 2121 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2133 | 2134 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2146 | 2147 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2159 | 2160 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2172 | 2173 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2185 | 2186 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2198 | 2199 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2211 | 2212 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2224 | 2225 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2237 | 2238 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2250 | 2251 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2263 | 2264 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2276 | 2277 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2289 | 2290 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2302 | 2303 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2315 | 2316 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2328 | 2329 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 2341 | 2347 | 6 |
| surfaceName | (register, 0x4008, 8) | ? | — | 27 | 2341 | 2314 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| surfaceName | char * | 1 |
| this | SurfaceInfos_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x601a90 | COPY@0x601a98 |

### SSA Def-Use Graph

Nodes: 362 | Edges: 899

## Decompiler AST

Nodes: 2509 | Edges: 2508

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6006f4 | — |
| block_1 | BlockNode | B1 | 0x600718 | — |
| block_2 | BlockNode | B2 | 0x60150c | — |
| block_3 | BlockNode | B3 | 0x60072c | — |
| block_4 | BlockNode | B4 | 0x601514 | — |
| block_5 | BlockNode | B5 | 0x600740 | — |
| block_6 | BlockNode | B6 | 0x60151c | — |
| block_7 | BlockNode | B7 | 0x600754 | — |
| block_8 | BlockNode | B8 | 0x601524 | — |
| block_9 | BlockNode | B9 | 0x600768 | — |
| block_10 | BlockNode | B10 | 0x60152c | — |
| block_11 | BlockNode | B11 | 0x60077c | — |
| block_12 | BlockNode | B12 | 0x601534 | — |
| block_13 | BlockNode | B13 | 0x600790 | — |
| block_14 | BlockNode | B14 | 0x60153c | — |
| block_15 | BlockNode | B15 | 0x6007a4 | — |
| block_16 | BlockNode | B16 | 0x601544 | — |
| block_17 | BlockNode | B17 | 0x6007b8 | — |
| block_18 | BlockNode | B18 | 0x60154c | — |
| block_19 | BlockNode | B19 | 0x6007cc | — |
| block_20 | BlockNode | B20 | 0x601554 | — |
| block_21 | BlockNode | B21 | 0x6007e0 | — |
| block_22 | BlockNode | B22 | 0x60155c | — |
| block_23 | BlockNode | B23 | 0x6007f4 | — |
| block_24 | BlockNode | B24 | 0x601564 | — |
| block_25 | BlockNode | B25 | 0x600808 | — |
| block_26 | BlockNode | B26 | 0x60156c | — |
| block_27 | BlockNode | B27 | 0x60081c | — |
| block_28 | BlockNode | B28 | 0x601574 | — |
| block_29 | BlockNode | B29 | 0x600830 | — |
| block_30 | BlockNode | B30 | 0x60157c | — |
| block_31 | BlockNode | B31 | 0x600844 | — |
| block_32 | BlockNode | B32 | 0x601584 | — |
| block_33 | BlockNode | B33 | 0x600858 | — |
| block_34 | BlockNode | B34 | 0x60158c | — |
| block_35 | BlockNode | B35 | 0x60086c | — |
| block_36 | BlockNode | B36 | 0x601594 | — |
| block_37 | BlockNode | B37 | 0x600880 | — |
| block_38 | BlockNode | B38 | 0x60159c | — |
| block_39 | BlockNode | B39 | 0x600894 | — |
| block_40 | BlockNode | B40 | 0x6015a4 | — |
| block_41 | BlockNode | B41 | 0x6008a8 | — |
| block_42 | BlockNode | B42 | 0x6015ac | — |
| block_43 | BlockNode | B43 | 0x6008bc | — |
| block_44 | BlockNode | B44 | 0x6015b4 | — |
| block_45 | BlockNode | B45 | 0x6008d0 | — |
| block_46 | BlockNode | B46 | 0x6015bc | — |
| block_47 | BlockNode | B47 | 0x6008e4 | — |
| block_48 | BlockNode | B48 | 0x6015c4 | — |
| block_49 | BlockNode | B49 | 0x6008f8 | — |
| block_50 | BlockNode | B50 | 0x6015cc | — |
| block_51 | BlockNode | B51 | 0x60090c | — |
| block_52 | BlockNode | B52 | 0x6015d4 | — |
| block_53 | BlockNode | B53 | 0x600920 | — |
| block_54 | BlockNode | B54 | 0x6015dc | — |
| block_55 | BlockNode | B55 | 0x600934 | — |
| block_56 | BlockNode | B56 | 0x6015e4 | — |
| block_57 | BlockNode | B57 | 0x600948 | — |
| block_58 | BlockNode | B58 | 0x6015ec | — |
| block_59 | BlockNode | B59 | 0x60095c | — |
| block_60 | BlockNode | B60 | 0x6015f4 | — |
| block_61 | BlockNode | B61 | 0x600970 | — |
| block_62 | BlockNode | B62 | 0x6015fc | — |
| block_63 | BlockNode | B63 | 0x600984 | — |
| block_64 | BlockNode | B64 | 0x601604 | — |
| block_65 | BlockNode | B65 | 0x600998 | — |
| block_66 | BlockNode | B66 | 0x60160c | — |
| block_67 | BlockNode | B67 | 0x6009ac | — |
| block_68 | BlockNode | B68 | 0x601614 | — |
| block_69 | BlockNode | B69 | 0x6009c0 | — |
| block_70 | BlockNode | B70 | 0x60161c | — |
| block_71 | BlockNode | B71 | 0x6009d4 | — |
| block_72 | BlockNode | B72 | 0x601624 | — |
| block_73 | BlockNode | B73 | 0x6009e8 | — |
| block_74 | BlockNode | B74 | 0x60162c | — |
| block_75 | BlockNode | B75 | 0x6009fc | — |
| block_76 | BlockNode | B76 | 0x601634 | — |
| block_77 | BlockNode | B77 | 0x600a10 | — |
| block_78 | BlockNode | B78 | 0x60163c | — |
| block_79 | BlockNode | B79 | 0x600a24 | — |
| block_80 | BlockNode | B80 | 0x601644 | — |
| block_81 | BlockNode | B81 | 0x600a38 | — |
| block_82 | BlockNode | B82 | 0x60164c | — |
| block_83 | BlockNode | B83 | 0x600a4c | — |
| block_84 | BlockNode | B84 | 0x601654 | — |
| block_85 | BlockNode | B85 | 0x600a60 | — |
| block_86 | BlockNode | B86 | 0x60165c | — |
| block_87 | BlockNode | B87 | 0x600a74 | — |
| block_88 | BlockNode | B88 | 0x601664 | — |
| block_89 | BlockNode | B89 | 0x600a88 | — |
| block_90 | BlockNode | B90 | 0x60166c | — |
| block_91 | BlockNode | B91 | 0x600a9c | — |
| block_92 | BlockNode | B92 | 0x601674 | — |
| block_93 | BlockNode | B93 | 0x600ab0 | — |
| block_94 | BlockNode | B94 | 0x60167c | — |
| block_95 | BlockNode | B95 | 0x600ac4 | — |
| block_96 | BlockNode | B96 | 0x601684 | — |
| block_97 | BlockNode | B97 | 0x600ad8 | — |
| block_98 | BlockNode | B98 | 0x60168c | — |
| block_99 | BlockNode | B99 | 0x600aec | — |
| block_100 | BlockNode | B100 | 0x601694 | — |
| block_101 | BlockNode | B101 | 0x600b00 | — |
| block_102 | BlockNode | B102 | 0x60169c | — |
| block_103 | BlockNode | B103 | 0x600b14 | — |
| block_104 | BlockNode | B104 | 0x6016a4 | — |
| block_105 | BlockNode | B105 | 0x600b28 | — |
| block_106 | BlockNode | B106 | 0x6016ac | — |
| block_107 | BlockNode | B107 | 0x600b3c | — |
| block_108 | BlockNode | B108 | 0x6016b4 | — |
| block_109 | BlockNode | B109 | 0x600b50 | — |
| block_110 | BlockNode | B110 | 0x6016bc | — |
| block_111 | BlockNode | B111 | 0x600b64 | — |
| block_112 | BlockNode | B112 | 0x6016c4 | — |
| block_113 | BlockNode | B113 | 0x600b78 | — |
| block_114 | BlockNode | B114 | 0x6016cc | — |
| block_115 | BlockNode | B115 | 0x600b8c | — |
| block_116 | BlockNode | B116 | 0x6016d4 | — |
| block_117 | BlockNode | B117 | 0x600ba0 | — |
| block_118 | BlockNode | B118 | 0x6016dc | — |
| block_119 | BlockNode | B119 | 0x600bb4 | — |
| block_120 | BlockNode | B120 | 0x6016e4 | — |
| block_121 | BlockNode | B121 | 0x600bc8 | — |
| block_122 | BlockNode | B122 | 0x6016ec | — |
| block_123 | BlockNode | B123 | 0x600bdc | — |
| block_124 | BlockNode | B124 | 0x6016f4 | — |
| block_125 | BlockNode | B125 | 0x600bf0 | — |
| block_126 | BlockNode | B126 | 0x6016fc | — |
| block_127 | BlockNode | B127 | 0x600c04 | — |
| block_128 | BlockNode | B128 | 0x601704 | — |
| block_129 | BlockNode | B129 | 0x600c18 | — |
| block_130 | BlockNode | B130 | 0x60170c | — |
| block_131 | BlockNode | B131 | 0x600c2c | — |
| block_132 | BlockNode | B132 | 0x601714 | — |
| block_133 | BlockNode | B133 | 0x600c40 | — |
| block_134 | BlockNode | B134 | 0x60171c | — |
| block_135 | BlockNode | B135 | 0x600c54 | — |
| block_136 | BlockNode | B136 | 0x601724 | — |
| block_137 | BlockNode | B137 | 0x600c68 | — |
| block_138 | BlockNode | B138 | 0x60172c | — |
| block_139 | BlockNode | B139 | 0x600c7c | — |
| block_140 | BlockNode | B140 | 0x601734 | — |
| block_141 | BlockNode | B141 | 0x600c90 | — |
| block_142 | BlockNode | B142 | 0x60173c | — |
| block_143 | BlockNode | B143 | 0x600ca4 | — |
| block_144 | BlockNode | B144 | 0x601744 | — |
| block_145 | BlockNode | B145 | 0x600cb8 | — |
| block_146 | BlockNode | B146 | 0x60174c | — |
| block_147 | BlockNode | B147 | 0x600ccc | — |
| block_148 | BlockNode | B148 | 0x601754 | — |
| block_149 | BlockNode | B149 | 0x600ce0 | — |
| block_150 | BlockNode | B150 | 0x60175c | — |
| block_151 | BlockNode | B151 | 0x600cf4 | — |
| block_152 | BlockNode | B152 | 0x601764 | — |
| block_153 | BlockNode | B153 | 0x600d08 | — |
| block_154 | BlockNode | B154 | 0x60176c | — |
| block_155 | BlockNode | B155 | 0x600d1c | — |
| block_156 | BlockNode | B156 | 0x601774 | — |
| block_157 | BlockNode | B157 | 0x600d30 | — |
| block_158 | BlockNode | B158 | 0x60177c | — |
| block_159 | BlockNode | B159 | 0x600d44 | — |
| block_160 | BlockNode | B160 | 0x601784 | — |
| block_161 | BlockNode | B161 | 0x600d58 | — |
| block_162 | BlockNode | B162 | 0x60178c | — |
| block_163 | BlockNode | B163 | 0x600d6c | — |
| block_164 | BlockNode | B164 | 0x601794 | — |
| block_165 | BlockNode | B165 | 0x600d80 | — |
| block_166 | BlockNode | B166 | 0x60179c | — |
| block_167 | BlockNode | B167 | 0x600d94 | — |
| block_168 | BlockNode | B168 | 0x6017a4 | — |
| block_169 | BlockNode | B169 | 0x600da8 | — |
| block_170 | BlockNode | B170 | 0x6017ac | — |
| block_171 | BlockNode | B171 | 0x600dbc | — |
| block_172 | BlockNode | B172 | 0x6017b4 | — |
| block_173 | BlockNode | B173 | 0x600dd0 | — |
| block_174 | BlockNode | B174 | 0x6017bc | — |
| block_175 | BlockNode | B175 | 0x600de4 | — |
| block_176 | BlockNode | B176 | 0x6017c4 | — |
| block_177 | BlockNode | B177 | 0x600df8 | — |
| block_178 | BlockNode | B178 | 0x6017cc | — |
| block_179 | BlockNode | B179 | 0x600e0c | — |
| block_180 | BlockNode | B180 | 0x6017d4 | — |
| block_181 | BlockNode | B181 | 0x600e20 | — |
| block_182 | BlockNode | B182 | 0x6017dc | — |
| block_183 | BlockNode | B183 | 0x600e34 | — |
| block_184 | BlockNode | B184 | 0x6017e4 | — |
| block_185 | BlockNode | B185 | 0x600e48 | — |
| block_186 | BlockNode | B186 | 0x6017ec | — |
| block_187 | BlockNode | B187 | 0x600e5c | — |
| block_188 | BlockNode | B188 | 0x6017f4 | — |
| block_189 | BlockNode | B189 | 0x600e70 | — |
| block_190 | BlockNode | B190 | 0x6017fc | — |
| block_191 | BlockNode | B191 | 0x600e84 | — |
| block_192 | BlockNode | B192 | 0x601804 | — |
| block_193 | BlockNode | B193 | 0x600e98 | — |
| block_194 | BlockNode | B194 | 0x60180c | — |
| block_195 | BlockNode | B195 | 0x600eac | — |
| block_196 | BlockNode | B196 | 0x601814 | — |
| block_197 | BlockNode | B197 | 0x600ec0 | — |
| block_198 | BlockNode | B198 | 0x60181c | — |
| block_199 | BlockNode | B199 | 0x600ed4 | — |
| block_200 | BlockNode | B200 | 0x601824 | — |
| block_201 | BlockNode | B201 | 0x600ee8 | — |
| block_202 | BlockNode | B202 | 0x60182c | — |
| block_203 | BlockNode | B203 | 0x600efc | — |
| block_204 | BlockNode | B204 | 0x601834 | — |
| block_205 | BlockNode | B205 | 0x600f10 | — |
| block_206 | BlockNode | B206 | 0x60183c | — |
| block_207 | BlockNode | B207 | 0x600f24 | — |
| block_208 | BlockNode | B208 | 0x601844 | — |
| block_209 | BlockNode | B209 | 0x600f38 | — |
| block_210 | BlockNode | B210 | 0x60184c | — |
| block_211 | BlockNode | B211 | 0x600f4c | — |
| block_212 | BlockNode | B212 | 0x601854 | — |
| block_213 | BlockNode | B213 | 0x600f60 | — |
| block_214 | BlockNode | B214 | 0x60185c | — |
| block_215 | BlockNode | B215 | 0x600f74 | — |
| block_216 | BlockNode | B216 | 0x601864 | — |
| block_217 | BlockNode | B217 | 0x600f88 | — |
| block_218 | BlockNode | B218 | 0x60186c | — |
| block_219 | BlockNode | B219 | 0x600f9c | — |
| block_220 | BlockNode | B220 | 0x601874 | — |
| block_221 | BlockNode | B221 | 0x600fb0 | — |
| block_222 | BlockNode | B222 | 0x60187c | — |
| block_223 | BlockNode | B223 | 0x600fc4 | — |
| block_224 | BlockNode | B224 | 0x601884 | — |
| block_225 | BlockNode | B225 | 0x600fd8 | — |
| block_226 | BlockNode | B226 | 0x60188c | — |
| block_227 | BlockNode | B227 | 0x600fec | — |
| block_228 | BlockNode | B228 | 0x601894 | — |
| block_229 | BlockNode | B229 | 0x601000 | — |
| block_230 | BlockNode | B230 | 0x60189c | — |
| block_231 | BlockNode | B231 | 0x601014 | — |
| block_232 | BlockNode | B232 | 0x6018a4 | — |
| block_233 | BlockNode | B233 | 0x601028 | — |
| block_234 | BlockNode | B234 | 0x6018ac | — |
| block_235 | BlockNode | B235 | 0x60103c | — |
| block_236 | BlockNode | B236 | 0x6018b4 | — |
| block_237 | BlockNode | B237 | 0x601050 | — |
| block_238 | BlockNode | B238 | 0x6018bc | — |
| block_239 | BlockNode | B239 | 0x601064 | — |
| block_240 | BlockNode | B240 | 0x6018c4 | — |
| block_241 | BlockNode | B241 | 0x601078 | — |
| block_242 | BlockNode | B242 | 0x6018cc | — |
| block_243 | BlockNode | B243 | 0x60108c | — |
| block_244 | BlockNode | B244 | 0x6018d4 | — |
| block_245 | BlockNode | B245 | 0x6010a0 | — |
| block_246 | BlockNode | B246 | 0x6018dc | — |
| block_247 | BlockNode | B247 | 0x6010b4 | — |
| block_248 | BlockNode | B248 | 0x6018e4 | — |
| block_249 | BlockNode | B249 | 0x6010c8 | — |
| block_250 | BlockNode | B250 | 0x6018ec | — |
| block_251 | BlockNode | B251 | 0x6010dc | — |
| block_252 | BlockNode | B252 | 0x6018f4 | — |
| block_253 | BlockNode | B253 | 0x6010f0 | — |
| block_254 | BlockNode | B254 | 0x6018fc | — |
| block_255 | BlockNode | B255 | 0x601104 | — |
| block_256 | BlockNode | B256 | 0x601904 | — |
| block_257 | BlockNode | B257 | 0x601118 | — |
| block_258 | BlockNode | B258 | 0x60190c | — |
| block_259 | BlockNode | B259 | 0x60112c | — |
| block_260 | BlockNode | B260 | 0x601914 | — |
| block_261 | BlockNode | B261 | 0x601140 | — |
| block_262 | BlockNode | B262 | 0x60191c | — |
| block_263 | BlockNode | B263 | 0x601154 | — |
| block_264 | BlockNode | B264 | 0x601924 | — |
| block_265 | BlockNode | B265 | 0x601168 | — |
| block_266 | BlockNode | B266 | 0x60192c | — |
| block_267 | BlockNode | B267 | 0x60117c | — |
| block_268 | BlockNode | B268 | 0x601934 | — |
| block_269 | BlockNode | B269 | 0x601190 | — |
| block_270 | BlockNode | B270 | 0x60193c | — |
| block_271 | BlockNode | B271 | 0x6011a4 | — |
| block_272 | BlockNode | B272 | 0x601944 | — |
| block_273 | BlockNode | B273 | 0x6011b8 | — |
| block_274 | BlockNode | B274 | 0x60194c | — |
| block_275 | BlockNode | B275 | 0x6011cc | — |
| block_276 | BlockNode | B276 | 0x601954 | — |
| block_277 | BlockNode | B277 | 0x6011e0 | — |
| block_278 | BlockNode | B278 | 0x60195c | — |
| block_279 | BlockNode | B279 | 0x6011f4 | — |
| block_280 | BlockNode | B280 | 0x601964 | — |
| block_281 | BlockNode | B281 | 0x601208 | — |
| block_282 | BlockNode | B282 | 0x60196c | — |
| block_283 | BlockNode | B283 | 0x60121c | — |
| block_284 | BlockNode | B284 | 0x601974 | — |
| block_285 | BlockNode | B285 | 0x601230 | — |
| block_286 | BlockNode | B286 | 0x60197c | — |
| block_287 | BlockNode | B287 | 0x601244 | — |
| block_288 | BlockNode | B288 | 0x601984 | — |
| block_289 | BlockNode | B289 | 0x601258 | — |
| block_290 | BlockNode | B290 | 0x60198c | — |
| block_291 | BlockNode | B291 | 0x60126c | — |
| block_292 | BlockNode | B292 | 0x601994 | — |
| block_293 | BlockNode | B293 | 0x601280 | — |
| block_294 | BlockNode | B294 | 0x60199c | — |
| block_295 | BlockNode | B295 | 0x601294 | — |
| block_296 | BlockNode | B296 | 0x6019a4 | — |
| block_297 | BlockNode | B297 | 0x6012a8 | — |
| block_298 | BlockNode | B298 | 0x6019ac | — |
| block_299 | BlockNode | B299 | 0x6012bc | — |
| block_300 | BlockNode | B300 | 0x6019b4 | — |
| block_301 | BlockNode | B301 | 0x6012d0 | — |
| block_302 | BlockNode | B302 | 0x6019bc | — |
| block_303 | BlockNode | B303 | 0x6012e4 | — |
| block_304 | BlockNode | B304 | 0x6019c4 | — |
| block_305 | BlockNode | B305 | 0x6012f8 | — |
| block_306 | BlockNode | B306 | 0x6019cc | — |
| block_307 | BlockNode | B307 | 0x60130c | — |
| block_308 | BlockNode | B308 | 0x6019d4 | — |
| block_309 | BlockNode | B309 | 0x601320 | — |
| block_310 | BlockNode | B310 | 0x6019dc | — |
| block_311 | BlockNode | B311 | 0x601334 | — |
| block_312 | BlockNode | B312 | 0x6019e4 | — |
| block_313 | BlockNode | B313 | 0x601348 | — |
| block_314 | BlockNode | B314 | 0x6019ec | — |
| block_315 | BlockNode | B315 | 0x60135c | — |
| block_316 | BlockNode | B316 | 0x6019f4 | — |
| block_317 | BlockNode | B317 | 0x601370 | — |
| block_318 | BlockNode | B318 | 0x6019fc | — |
| block_319 | BlockNode | B319 | 0x601384 | — |
| block_320 | BlockNode | B320 | 0x601a04 | — |
| block_321 | BlockNode | B321 | 0x601398 | — |
| block_322 | BlockNode | B322 | 0x601a0c | — |
| block_323 | BlockNode | B323 | 0x6013ac | — |
| block_324 | BlockNode | B324 | 0x601a14 | — |
| block_325 | BlockNode | B325 | 0x6013c0 | — |
| block_326 | BlockNode | B326 | 0x601a1c | — |
| block_327 | BlockNode | B327 | 0x6013d4 | — |
| block_328 | BlockNode | B328 | 0x601a24 | — |
| block_329 | BlockNode | B329 | 0x6013e8 | — |
| block_330 | BlockNode | B330 | 0x601a2c | — |
| block_331 | BlockNode | B331 | 0x6013fc | — |
| block_332 | BlockNode | B332 | 0x601a34 | — |
| block_333 | BlockNode | B333 | 0x601410 | — |
| block_334 | BlockNode | B334 | 0x601a3c | — |
| block_335 | BlockNode | B335 | 0x601424 | — |
| block_336 | BlockNode | B336 | 0x601a44 | — |
| block_337 | BlockNode | B337 | 0x601438 | — |
| block_338 | BlockNode | B338 | 0x601a4c | — |
| block_339 | BlockNode | B339 | 0x60144c | — |
| block_340 | BlockNode | B340 | 0x601a54 | — |
| block_341 | BlockNode | B341 | 0x601460 | — |
| block_342 | BlockNode | B342 | 0x601a5c | — |
| block_343 | BlockNode | B343 | 0x601474 | — |
| block_344 | BlockNode | B344 | 0x601a64 | — |
| block_345 | BlockNode | B345 | 0x601488 | — |
| block_346 | BlockNode | B346 | 0x601a6c | — |
| block_347 | BlockNode | B347 | 0x60149c | — |
| block_348 | BlockNode | B348 | 0x601a74 | — |
| block_349 | BlockNode | B349 | 0x6014b0 | — |
| block_350 | BlockNode | B350 | 0x601a7c | — |
| block_351 | BlockNode | B351 | 0x6014c4 | — |
| block_352 | BlockNode | B352 | 0x601a84 | — |
| block_353 | BlockNode | B353 | 0x6014d8 | — |
| block_354 | BlockNode | B354 | 0x601a8c | — |
| block_355 | BlockNode | B355 | 0x6014ec | — |
| block_356 | BlockNode | B356 | 0x601504 | — |
| block_357 | BlockNode | B357 | 0x601a90 | — |
| stmt_0 | StmtNode | call | 0x600710 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x600710 | 1 |
| expr_3 | ExprNode | (unique, 0x1000067d, 8) (const, 0x851f61, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x600714 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x600714 | 3 |
| expr_7 | ExprNode | None (ram, 0x601a90, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x600714 | 4 |
| expr_9 | ExprNode | (unique, 0x10000651, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x600724 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x600724 | 6 |
| expr_13 | ExprNode | (unique, 0x10000685, 8) (const, 0x851fb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x600728 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x600728 | 8 |
| expr_17 | ExprNode | None (ram, 0x60150c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x600738 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x600738 | 10 |
| expr_21 | ExprNode | (unique, 0x1000068d, 8) (const, 0x851fb7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60073c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x60073c | 12 |
| expr_25 | ExprNode | None (ram, 0x601514, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x60074c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x60074c | 14 |
| expr_29 | ExprNode | (unique, 0x10000695, 8) (const, 0x851fc5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x600750 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x600750 | 16 |
| expr_33 | ExprNode | None (ram, 0x60151c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x600760 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x600760 | 18 |
| expr_37 | ExprNode | (unique, 0x1000069d, 8) (const, 0x851fd9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x600764 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x600764 | 20 |
| expr_41 | ExprNode | None (ram, 0x601524, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x600774 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x600774 | 22 |
| expr_45 | ExprNode | (unique, 0x100006a5, 8) (const, 0x851fe2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x600778 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x600778 | 24 |
| expr_49 | ExprNode | None (ram, 0x60152c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x600788 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x600788 | 26 |
| expr_53 | ExprNode | (unique, 0x100006ad, 8) (const, 0x851ff2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60078c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x60078c | 28 |
| expr_57 | ExprNode | None (ram, 0x601534, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x60079c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x60079c | 30 |
| expr_61 | ExprNode | (unique, 0x100006b5, 8) (const, 0x851ff9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6007a0 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6007a0 | 32 |
| expr_65 | ExprNode | None (ram, 0x60153c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6007b0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x6007b0 | 34 |
| expr_69 | ExprNode | (unique, 0x100006bd, 8) (const, 0x852009, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6007b4 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6007b4 | 36 |
| expr_73 | ExprNode | None (ram, 0x601544, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6007c4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x6007c4 | 38 |
| expr_77 | ExprNode | (unique, 0x100006c5, 8) (const, 0x852018, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6007c8 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6007c8 | 40 |
| expr_81 | ExprNode | None (ram, 0x60154c, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6007d8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x6007d8 | 42 |
| expr_85 | ExprNode | (unique, 0x100006cd, 8) (const, 0x852029, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6007dc | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6007dc | 44 |
| expr_89 | ExprNode | None (ram, 0x601554, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6007ec | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x6007ec | 46 |
| expr_93 | ExprNode | (unique, 0x100006d5, 8) (const, 0x85203b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6007f0 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6007f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x60155c, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x600800 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x600800 | 50 |
| expr_101 | ExprNode | (unique, 0x100006dd, 8) (const, 0x85204b, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x600804 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x600804 | 52 |
| expr_105 | ExprNode | None (ram, 0x601564, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x600814 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x600814 | 54 |
| expr_109 | ExprNode | (unique, 0x100006e5, 8) (const, 0x85205b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x600818 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x600818 | 56 |
| expr_113 | ExprNode | None (ram, 0x60156c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x600828 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x600828 | 58 |
| expr_117 | ExprNode | (unique, 0x100006ed, 8) (const, 0x85206c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60082c | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x60082c | 60 |
| expr_121 | ExprNode | None (ram, 0x601574, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | call | 0x60083c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_124 | StmtNode | assignment | 0x60083c | 62 |
| expr_125 | ExprNode | (unique, 0x100006f5, 8) (const, 0x85207b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x600840 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x600840 | 64 |
| expr_129 | ExprNode | None (ram, 0x60157c, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x600850 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x600850 | 66 |
| expr_133 | ExprNode | (unique, 0x100006fd, 8) (const, 0x85208b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x600854 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x600854 | 68 |
| expr_137 | ExprNode | None (ram, 0x601584, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | call | 0x600864 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_140 | StmtNode | assignment | 0x600864 | 70 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x600710 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000067d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000067d, 8) | inferred |
| 1 | 0x600710 | (unique, 0x1000067d, 8) = copy((const, 0x851f61, 8)) | (unique, 0x1000067d, 8) | (const, 0x851f61, 8) | inferred |
| 2 | 0x600714 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x600714 | if ((unique, 0x31500, 1)) goto (ram, 0x601a90, 1) |  | (ram, 0x601a90, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x600714 | (unique, 0x10000651, 4) = copy((const, 0x0, 4)) | (unique, 0x10000651, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x600724 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000685, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000685, 8) | inferred |
| 6 | 0x600724 | (unique, 0x10000685, 8) = copy((const, 0x851fb0, 8)) | (unique, 0x10000685, 8) | (const, 0x851fb0, 8) | inferred |
| 7 | 0x600728 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x600728 | if ((unique, 0x31500, 1)) goto (ram, 0x60150c, 1) |  | (ram, 0x60150c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x600738 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000068d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000068d, 8) | inferred |
| 10 | 0x600738 | (unique, 0x1000068d, 8) = copy((const, 0x851fb7, 8)) | (unique, 0x1000068d, 8) | (const, 0x851fb7, 8) | inferred |
| 11 | 0x60073c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x60073c | if ((unique, 0x31500, 1)) goto (ram, 0x601514, 1) |  | (ram, 0x601514, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x60074c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000695, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000695, 8) | inferred |
| 14 | 0x60074c | (unique, 0x10000695, 8) = copy((const, 0x851fc5, 8)) | (unique, 0x10000695, 8) | (const, 0x851fc5, 8) | inferred |
| 15 | 0x600750 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x600750 | if ((unique, 0x31500, 1)) goto (ram, 0x60151c, 1) |  | (ram, 0x60151c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x600760 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000069d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000069d, 8) | inferred |
| 18 | 0x600760 | (unique, 0x1000069d, 8) = copy((const, 0x851fd9, 8)) | (unique, 0x1000069d, 8) | (const, 0x851fd9, 8) | inferred |
| 19 | 0x600764 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x600764 | if ((unique, 0x31500, 1)) goto (ram, 0x601524, 1) |  | (ram, 0x601524, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x600774 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006a5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006a5, 8) | inferred |
| 22 | 0x600774 | (unique, 0x100006a5, 8) = copy((const, 0x851fe2, 8)) | (unique, 0x100006a5, 8) | (const, 0x851fe2, 8) | inferred |
| 23 | 0x600778 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x600778 | if ((unique, 0x31500, 1)) goto (ram, 0x60152c, 1) |  | (ram, 0x60152c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x600788 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006ad, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006ad, 8) | inferred |
| 26 | 0x600788 | (unique, 0x100006ad, 8) = copy((const, 0x851ff2, 8)) | (unique, 0x100006ad, 8) | (const, 0x851ff2, 8) | inferred |
| 27 | 0x60078c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x60078c | if ((unique, 0x31500, 1)) goto (ram, 0x601534, 1) |  | (ram, 0x601534, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x60079c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006b5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006b5, 8) | inferred |
| 30 | 0x60079c | (unique, 0x100006b5, 8) = copy((const, 0x851ff9, 8)) | (unique, 0x100006b5, 8) | (const, 0x851ff9, 8) | inferred |
| 31 | 0x6007a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6007a0 | if ((unique, 0x31500, 1)) goto (ram, 0x60153c, 1) |  | (ram, 0x60153c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6007b0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006bd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006bd, 8) | inferred |
| 34 | 0x6007b0 | (unique, 0x100006bd, 8) = copy((const, 0x852009, 8)) | (unique, 0x100006bd, 8) | (const, 0x852009, 8) | inferred |
| 35 | 0x6007b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x6007b4 | if ((unique, 0x31500, 1)) goto (ram, 0x601544, 1) |  | (ram, 0x601544, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x6007c4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006c5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006c5, 8) | inferred |
| 38 | 0x6007c4 | (unique, 0x100006c5, 8) = copy((const, 0x852018, 8)) | (unique, 0x100006c5, 8) | (const, 0x852018, 8) | inferred |
| 39 | 0x6007c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x6007c8 | if ((unique, 0x31500, 1)) goto (ram, 0x60154c, 1) |  | (ram, 0x60154c, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x6007d8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006cd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006cd, 8) | inferred |
| 42 | 0x6007d8 | (unique, 0x100006cd, 8) = copy((const, 0x852029, 8)) | (unique, 0x100006cd, 8) | (const, 0x852029, 8) | inferred |
| 43 | 0x6007dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6007dc | if ((unique, 0x31500, 1)) goto (ram, 0x601554, 1) |  | (ram, 0x601554, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x6007ec | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006d5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006d5, 8) | inferred |
| 46 | 0x6007ec | (unique, 0x100006d5, 8) = copy((const, 0x85203b, 8)) | (unique, 0x100006d5, 8) | (const, 0x85203b, 8) | inferred |
| 47 | 0x6007f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x6007f0 | if ((unique, 0x31500, 1)) goto (ram, 0x60155c, 1) |  | (ram, 0x60155c, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x600800 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006dd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006dd, 8) | inferred |
| 50 | 0x600800 | (unique, 0x100006dd, 8) = copy((const, 0x85204b, 8)) | (unique, 0x100006dd, 8) | (const, 0x85204b, 8) | inferred |
| 51 | 0x600804 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x600804 | if ((unique, 0x31500, 1)) goto (ram, 0x601564, 1) |  | (ram, 0x601564, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x600814 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006e5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006e5, 8) | inferred |
| 54 | 0x600814 | (unique, 0x100006e5, 8) = copy((const, 0x85205b, 8)) | (unique, 0x100006e5, 8) | (const, 0x85205b, 8) | inferred |
| 55 | 0x600818 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x600818 | if ((unique, 0x31500, 1)) goto (ram, 0x60156c, 1) |  | (ram, 0x60156c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x600828 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006ed, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006ed, 8) | inferred |
| 58 | 0x600828 | (unique, 0x100006ed, 8) = copy((const, 0x85206c, 8)) | (unique, 0x100006ed, 8) | (const, 0x85206c, 8) | inferred |
| 59 | 0x60082c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x60082c | if ((unique, 0x31500, 1)) goto (ram, 0x601574, 1) |  | (ram, 0x601574, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x60083c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006f5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006f5, 8) | inferred |
| 62 | 0x60083c | (unique, 0x100006f5, 8) = copy((const, 0x85207b, 8)) | (unique, 0x100006f5, 8) | (const, 0x85207b, 8) | inferred |
| 63 | 0x600840 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x600840 | if ((unique, 0x31500, 1)) goto (ram, 0x60157c, 1) |  | (ram, 0x60157c, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x600850 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100006fd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100006fd, 8) | inferred |
| 66 | 0x600850 | (unique, 0x100006fd, 8) = copy((const, 0x85208b, 8)) | (unique, 0x100006fd, 8) | (const, 0x85208b, 8) | inferred |
| 67 | 0x600854 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x600854 | if ((unique, 0x31500, 1)) goto (ram, 0x601584, 1) |  | (ram, 0x601584, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x600864 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000705, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000705, 8) | inferred |
| 70 | 0x600864 | (unique, 0x10000705, 8) = copy((const, 0x85209c, 8)) | (unique, 0x10000705, 8) | (const, 0x85209c, 8) | inferred |
| 71 | 0x600868 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x600868 | if ((unique, 0x31500, 1)) goto (ram, 0x60158c, 1) |  | (ram, 0x60158c, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x600878 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000070d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000070d, 8) | inferred |
| 74 | 0x600878 | (unique, 0x1000070d, 8) = copy((const, 0x8520ad, 8)) | (unique, 0x1000070d, 8) | (const, 0x8520ad, 8) | inferred |
| 75 | 0x60087c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x60087c | if ((unique, 0x31500, 1)) goto (ram, 0x601594, 1) |  | (ram, 0x601594, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x60088c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000092d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000092d, 8) | inferred |
| 78 | 0x60088c | (unique, 0x1000092d, 8) = copy((const, 0x852365, 8)) | (unique, 0x1000092d, 8) | (const, 0x852365, 8) | inferred |
| 79 | 0x600890 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 80 | 0x600890 | if ((unique, 0x31500, 1)) goto (ram, 0x60159c, 1) |  | (ram, 0x60159c, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x6008a0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008ed, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008ed, 8) | inferred |
| 82 | 0x6008a0 | (unique, 0x100008ed, 8) = copy((const, 0x852320, 8)) | (unique, 0x100008ed, 8) | (const, 0x852320, 8) | inferred |
| 83 | 0x6008a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 84 | 0x6008a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6015a4, 1) |  | (ram, 0x6015a4, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x6008b4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000945, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000945, 8) | inferred |
| 86 | 0x6008b4 | (unique, 0x10000945, 8) = copy((const, 0x852371, 8)) | (unique, 0x10000945, 8) | (const, 0x852371, 8) | inferred |
| 87 | 0x6008b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 88 | 0x6008b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6015ac, 1) |  | (ram, 0x6015ac, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x6008c8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000715, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000715, 8) | inferred |
| 90 | 0x6008c8 | (unique, 0x10000715, 8) = copy((const, 0x8520b9, 8)) | (unique, 0x10000715, 8) | (const, 0x8520b9, 8) | inferred |
| 91 | 0x6008cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x6008cc | if ((unique, 0x31500, 1)) goto (ram, 0x6015b4, 1) |  | (ram, 0x6015b4, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x6008dc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000071d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000071d, 8) | inferred |
| 94 | 0x6008dc | (unique, 0x1000071d, 8) = copy((const, 0x8520c8, 8)) | (unique, 0x1000071d, 8) | (const, 0x8520c8, 8) | inferred |
| 95 | 0x6008e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x6008e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6015bc, 1) |  | (ram, 0x6015bc, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x6008f0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000725, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000725, 8) | inferred |
| 98 | 0x6008f0 | (unique, 0x10000725, 8) = copy((const, 0x8520d3, 8)) | (unique, 0x10000725, 8) | (const, 0x8520d3, 8) | inferred |
| 99 | 0x6008f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x6008f4 | if ((unique, 0x31500, 1)) goto (ram, 0x6015c4, 1) |  | (ram, 0x6015c4, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x600904 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000072d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000072d, 8) | inferred |
| 102 | 0x600904 | (unique, 0x1000072d, 8) = copy((const, 0x8520db, 8)) | (unique, 0x1000072d, 8) | (const, 0x8520db, 8) | inferred |
| 103 | 0x600908 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 104 | 0x600908 | if ((unique, 0x31500, 1)) goto (ram, 0x6015cc, 1) |  | (ram, 0x6015cc, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x600918 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000735, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000735, 8) | inferred |
| 106 | 0x600918 | (unique, 0x10000735, 8) = copy((const, 0x8520e3, 8)) | (unique, 0x10000735, 8) | (const, 0x8520e3, 8) | inferred |
| 107 | 0x60091c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 108 | 0x60091c | if ((unique, 0x31500, 1)) goto (ram, 0x6015d4, 1) |  | (ram, 0x6015d4, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x60092c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000073d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000073d, 8) | inferred |
| 110 | 0x60092c | (unique, 0x1000073d, 8) = copy((const, 0x8520e8, 8)) | (unique, 0x1000073d, 8) | (const, 0x8520e8, 8) | inferred |
| 111 | 0x600930 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 112 | 0x600930 | if ((unique, 0x31500, 1)) goto (ram, 0x6015dc, 1) |  | (ram, 0x6015dc, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x600940 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000745, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000745, 8) | inferred |
| 114 | 0x600940 | (unique, 0x10000745, 8) = copy((const, 0x8520f2, 8)) | (unique, 0x10000745, 8) | (const, 0x8520f2, 8) | inferred |
| 115 | 0x600944 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x600944 | if ((unique, 0x31500, 1)) goto (ram, 0x6015e4, 1) |  | (ram, 0x6015e4, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x600954 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000074d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000074d, 8) | inferred |
| 118 | 0x600954 | (unique, 0x1000074d, 8) = copy((const, 0x8520fc, 8)) | (unique, 0x1000074d, 8) | (const, 0x8520fc, 8) | inferred |
| 119 | 0x600958 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 120 | 0x600958 | if ((unique, 0x31500, 1)) goto (ram, 0x6015ec, 1) |  | (ram, 0x6015ec, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x600968 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008bd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008bd, 8) | inferred |
| 122 | 0x600968 | (unique, 0x100008bd, 8) = copy((const, 0x8522e4, 8)) | (unique, 0x100008bd, 8) | (const, 0x8522e4, 8) | inferred |
| 123 | 0x60096c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 124 | 0x60096c | if ((unique, 0x31500, 1)) goto (ram, 0x6015f4, 1) |  | (ram, 0x6015f4, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x60097c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008a5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008a5, 8) | inferred |
| 126 | 0x60097c | (unique, 0x100008a5, 8) = copy((const, 0x8522d8, 8)) | (unique, 0x100008a5, 8) | (const, 0x8522d8, 8) | inferred |
| 127 | 0x600980 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 128 | 0x600980 | if ((unique, 0x31500, 1)) goto (ram, 0x6015fc, 1) |  | (ram, 0x6015fc, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x600990 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000755, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000755, 8) | inferred |
| 130 | 0x600990 | (unique, 0x10000755, 8) = copy((const, 0x852108, 8)) | (unique, 0x10000755, 8) | (const, 0x852108, 8) | inferred |
| 131 | 0x600994 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x600994 | if ((unique, 0x31500, 1)) goto (ram, 0x601604, 1) |  | (ram, 0x601604, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x6009a4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000075d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000075d, 8) | inferred |
| 134 | 0x6009a4 | (unique, 0x1000075d, 8) = copy((const, 0x852112, 8)) | (unique, 0x1000075d, 8) | (const, 0x852112, 8) | inferred |
| 135 | 0x6009a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x6009a8 | if ((unique, 0x31500, 1)) goto (ram, 0x60160c, 1) |  | (ram, 0x60160c, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x6009b8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000765, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000765, 8) | inferred |
| 138 | 0x6009b8 | (unique, 0x10000765, 8) = copy((const, 0x85211d, 8)) | (unique, 0x10000765, 8) | (const, 0x85211d, 8) | inferred |
| 139 | 0x6009bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 140 | 0x6009bc | if ((unique, 0x31500, 1)) goto (ram, 0x601614, 1) |  | (ram, 0x601614, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x6009cc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000076d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000076d, 8) | inferred |
| 142 | 0x6009cc | (unique, 0x1000076d, 8) = copy((const, 0x85212c, 8)) | (unique, 0x1000076d, 8) | (const, 0x85212c, 8) | inferred |
| 143 | 0x6009d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 144 | 0x6009d0 | if ((unique, 0x31500, 1)) goto (ram, 0x60161c, 1) |  | (ram, 0x60161c, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x6009e0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000775, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000775, 8) | inferred |
| 146 | 0x6009e0 | (unique, 0x10000775, 8) = copy((const, 0x852135, 8)) | (unique, 0x10000775, 8) | (const, 0x852135, 8) | inferred |
| 147 | 0x6009e4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x6009e4 | if ((unique, 0x31500, 1)) goto (ram, 0x601624, 1) |  | (ram, 0x601624, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x6009f4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000077d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000077d, 8) | inferred |
| 150 | 0x6009f4 | (unique, 0x1000077d, 8) = copy((const, 0x85213e, 8)) | (unique, 0x1000077d, 8) | (const, 0x85213e, 8) | inferred |
| 151 | 0x6009f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 152 | 0x6009f8 | if ((unique, 0x31500, 1)) goto (ram, 0x60162c, 1) |  | (ram, 0x60162c, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x600a08 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000785, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000785, 8) | inferred |
| 154 | 0x600a08 | (unique, 0x10000785, 8) = copy((const, 0x852149, 8)) | (unique, 0x10000785, 8) | (const, 0x852149, 8) | inferred |
| 155 | 0x600a0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 156 | 0x600a0c | if ((unique, 0x31500, 1)) goto (ram, 0x601634, 1) |  | (ram, 0x601634, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x600a1c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000078d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000078d, 8) | inferred |
| 158 | 0x600a1c | (unique, 0x1000078d, 8) = copy((const, 0x852158, 8)) | (unique, 0x1000078d, 8) | (const, 0x852158, 8) | inferred |
| 159 | 0x600a20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 160 | 0x600a20 | if ((unique, 0x31500, 1)) goto (ram, 0x60163c, 1) |  | (ram, 0x60163c, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x600a30 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000b1d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000b1d, 8) | inferred |
| 162 | 0x600a30 | (unique, 0x10000b1d, 8) = copy((const, 0x852679, 8)) | (unique, 0x10000b1d, 8) | (const, 0x852679, 8) | inferred |
| 163 | 0x600a34 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 164 | 0x600a34 | if ((unique, 0x31500, 1)) goto (ram, 0x601644, 1) |  | (ram, 0x601644, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x600a44 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000795, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000795, 8) | inferred |
| 166 | 0x600a44 | (unique, 0x10000795, 8) = copy((const, 0x852166, 8)) | (unique, 0x10000795, 8) | (const, 0x852166, 8) | inferred |
| 167 | 0x600a48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 168 | 0x600a48 | if ((unique, 0x31500, 1)) goto (ram, 0x60164c, 1) |  | (ram, 0x60164c, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x600a58 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000079d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000079d, 8) | inferred |
| 170 | 0x600a58 | (unique, 0x1000079d, 8) = copy((const, 0x85216c, 8)) | (unique, 0x1000079d, 8) | (const, 0x85216c, 8) | inferred |
| 171 | 0x600a5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 172 | 0x600a5c | if ((unique, 0x31500, 1)) goto (ram, 0x601654, 1) |  | (ram, 0x601654, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x600a6c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007a5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007a5, 8) | inferred |
| 174 | 0x600a6c | (unique, 0x100007a5, 8) = copy((const, 0x852178, 8)) | (unique, 0x100007a5, 8) | (const, 0x852178, 8) | inferred |
| 175 | 0x600a70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 176 | 0x600a70 | if ((unique, 0x31500, 1)) goto (ram, 0x60165c, 1) |  | (ram, 0x60165c, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x600a80 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007ad, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007ad, 8) | inferred |
| 178 | 0x600a80 | (unique, 0x100007ad, 8) = copy((const, 0x852183, 8)) | (unique, 0x100007ad, 8) | (const, 0x852183, 8) | inferred |
| 179 | 0x600a84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x600a84 | if ((unique, 0x31500, 1)) goto (ram, 0x601664, 1) |  | (ram, 0x601664, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x600a94 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000c25, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000c25, 8) | inferred |
| 182 | 0x600a94 | (unique, 0x10000c25, 8) = copy((const, 0x852817, 8)) | (unique, 0x10000c25, 8) | (const, 0x852817, 8) | inferred |
| 183 | 0x600a98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 184 | 0x600a98 | if ((unique, 0x31500, 1)) goto (ram, 0x60166c, 1) |  | (ram, 0x60166c, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x600aa8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007b5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007b5, 8) | inferred |
| 186 | 0x600aa8 | (unique, 0x100007b5, 8) = copy((const, 0x85218d, 8)) | (unique, 0x100007b5, 8) | (const, 0x85218d, 8) | inferred |
| 187 | 0x600aac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 188 | 0x600aac | if ((unique, 0x31500, 1)) goto (ram, 0x601674, 1) |  | (ram, 0x601674, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x600abc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007bd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007bd, 8) | inferred |
| 190 | 0x600abc | (unique, 0x100007bd, 8) = copy((const, 0x8521a1, 8)) | (unique, 0x100007bd, 8) | (const, 0x8521a1, 8) | inferred |
| 191 | 0x600ac0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 192 | 0x600ac0 | if ((unique, 0x31500, 1)) goto (ram, 0x60167c, 1) |  | (ram, 0x60167c, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x600ad0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007c5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007c5, 8) | inferred |
| 194 | 0x600ad0 | (unique, 0x100007c5, 8) = copy((const, 0x8521b5, 8)) | (unique, 0x100007c5, 8) | (const, 0x8521b5, 8) | inferred |
| 195 | 0x600ad4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 196 | 0x600ad4 | if ((unique, 0x31500, 1)) goto (ram, 0x601684, 1) |  | (ram, 0x601684, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x600ae4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007cd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007cd, 8) | inferred |
| 198 | 0x600ae4 | (unique, 0x100007cd, 8) = copy((const, 0x8521bc, 8)) | (unique, 0x100007cd, 8) | (const, 0x8521bc, 8) | inferred |
| 199 | 0x600ae8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 200 | 0x600ae8 | if ((unique, 0x31500, 1)) goto (ram, 0x60168c, 1) |  | (ram, 0x60168c, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x600af8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007d5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007d5, 8) | inferred |
| 202 | 0x600af8 | (unique, 0x100007d5, 8) = copy((const, 0x8521c3, 8)) | (unique, 0x100007d5, 8) | (const, 0x8521c3, 8) | inferred |
| 203 | 0x600afc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x600afc | if ((unique, 0x31500, 1)) goto (ram, 0x601694, 1) |  | (ram, 0x601694, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x600b0c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007ed, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007ed, 8) | inferred |
| 206 | 0x600b0c | (unique, 0x100007ed, 8) = copy((const, 0x8521cf, 8)) | (unique, 0x100007ed, 8) | (const, 0x8521cf, 8) | inferred |
| 207 | 0x600b10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 208 | 0x600b10 | if ((unique, 0x31500, 1)) goto (ram, 0x60169c, 1) |  | (ram, 0x60169c, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x600b20 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007f5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007f5, 8) | inferred |
| 210 | 0x600b20 | (unique, 0x100007f5, 8) = copy((const, 0x8521e1, 8)) | (unique, 0x100007f5, 8) | (const, 0x8521e1, 8) | inferred |
| 211 | 0x600b24 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 212 | 0x600b24 | if ((unique, 0x31500, 1)) goto (ram, 0x6016a4, 1) |  | (ram, 0x6016a4, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x600b34 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100007fd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100007fd, 8) | inferred |
| 214 | 0x600b34 | (unique, 0x100007fd, 8) = copy((const, 0x8521ef, 8)) | (unique, 0x100007fd, 8) | (const, 0x8521ef, 8) | inferred |
| 215 | 0x600b38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 216 | 0x600b38 | if ((unique, 0x31500, 1)) goto (ram, 0x6016ac, 1) |  | (ram, 0x6016ac, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x600b48 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000805, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000805, 8) | inferred |
| 218 | 0x600b48 | (unique, 0x10000805, 8) = copy((const, 0x8521f9, 8)) | (unique, 0x10000805, 8) | (const, 0x8521f9, 8) | inferred |
| 219 | 0x600b4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 220 | 0x600b4c | if ((unique, 0x31500, 1)) goto (ram, 0x6016b4, 1) |  | (ram, 0x6016b4, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x600b5c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000080d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000080d, 8) | inferred |
| 222 | 0x600b5c | (unique, 0x1000080d, 8) = copy((const, 0x852204, 8)) | (unique, 0x1000080d, 8) | (const, 0x852204, 8) | inferred |
| 223 | 0x600b60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 224 | 0x600b60 | if ((unique, 0x31500, 1)) goto (ram, 0x6016bc, 1) |  | (ram, 0x6016bc, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x600b70 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000815, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000815, 8) | inferred |
| 226 | 0x600b70 | (unique, 0x10000815, 8) = copy((const, 0x852216, 8)) | (unique, 0x10000815, 8) | (const, 0x852216, 8) | inferred |
| 227 | 0x600b74 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 228 | 0x600b74 | if ((unique, 0x31500, 1)) goto (ram, 0x6016c4, 1) |  | (ram, 0x6016c4, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x600b84 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000081d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000081d, 8) | inferred |
| 230 | 0x600b84 | (unique, 0x1000081d, 8) = copy((const, 0x85221d, 8)) | (unique, 0x1000081d, 8) | (const, 0x85221d, 8) | inferred |
| 231 | 0x600b88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 232 | 0x600b88 | if ((unique, 0x31500, 1)) goto (ram, 0x6016cc, 1) |  | (ram, 0x6016cc, 1), (unique, 0x31500, 1) | inferred |
| 233 | 0x600b98 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000825, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000825, 8) | inferred |
| 234 | 0x600b98 | (unique, 0x10000825, 8) = copy((const, 0x85222a, 8)) | (unique, 0x10000825, 8) | (const, 0x85222a, 8) | inferred |
| 235 | 0x600b9c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 236 | 0x600b9c | if ((unique, 0x31500, 1)) goto (ram, 0x6016d4, 1) |  | (ram, 0x6016d4, 1), (unique, 0x31500, 1) | inferred |
| 237 | 0x600bac | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000082d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000082d, 8) | inferred |
| 238 | 0x600bac | (unique, 0x1000082d, 8) = copy((const, 0x852234, 8)) | (unique, 0x1000082d, 8) | (const, 0x852234, 8) | inferred |
| 239 | 0x600bb0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 240 | 0x600bb0 | if ((unique, 0x31500, 1)) goto (ram, 0x6016dc, 1) |  | (ram, 0x6016dc, 1), (unique, 0x31500, 1) | inferred |
| 241 | 0x600bc0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000835, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000835, 8) | inferred |
| 242 | 0x600bc0 | (unique, 0x10000835, 8) = copy((const, 0x852240, 8)) | (unique, 0x10000835, 8) | (const, 0x852240, 8) | inferred |
| 243 | 0x600bc4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 244 | 0x600bc4 | if ((unique, 0x31500, 1)) goto (ram, 0x6016e4, 1) |  | (ram, 0x6016e4, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x600bd4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000083d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000083d, 8) | inferred |
| 246 | 0x600bd4 | (unique, 0x1000083d, 8) = copy((const, 0x85224a, 8)) | (unique, 0x1000083d, 8) | (const, 0x85224a, 8) | inferred |
| 247 | 0x600bd8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 248 | 0x600bd8 | if ((unique, 0x31500, 1)) goto (ram, 0x6016ec, 1) |  | (ram, 0x6016ec, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x600be8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000065d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000065d, 8) | inferred |
| 250 | 0x600be8 | (unique, 0x1000065d, 8) = copy((const, 0x835ba5, 8)) | (unique, 0x1000065d, 8) | (const, 0x835ba5, 8) | inferred |
| 251 | 0x600bec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 252 | 0x600bec | if ((unique, 0x31500, 1)) goto (ram, 0x6016f4, 1) |  | (ram, 0x6016f4, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x600bfc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000066d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000066d, 8) | inferred |
| 254 | 0x600bfc | (unique, 0x1000066d, 8) = copy((const, 0x83f4f8, 8)) | (unique, 0x1000066d, 8) | (const, 0x83f4f8, 8) | inferred |
| 255 | 0x600c00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 256 | 0x600c00 | if ((unique, 0x31500, 1)) goto (ram, 0x6016fc, 1) |  | (ram, 0x6016fc, 1), (unique, 0x31500, 1) | inferred |
| 257 | 0x600c10 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000845, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000845, 8) | inferred |
| 258 | 0x600c10 | (unique, 0x10000845, 8) = copy((const, 0x852257, 8)) | (unique, 0x10000845, 8) | (const, 0x852257, 8) | inferred |
| 259 | 0x600c14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 260 | 0x600c14 | if ((unique, 0x31500, 1)) goto (ram, 0x601704, 1) |  | (ram, 0x601704, 1), (unique, 0x31500, 1) | inferred |
| 261 | 0x600c24 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000084d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000084d, 8) | inferred |
| 262 | 0x600c24 | (unique, 0x1000084d, 8) = copy((const, 0x852261, 8)) | (unique, 0x1000084d, 8) | (const, 0x852261, 8) | inferred |
| 263 | 0x600c28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 264 | 0x600c28 | if ((unique, 0x31500, 1)) goto (ram, 0x60170c, 1) |  | (ram, 0x60170c, 1), (unique, 0x31500, 1) | inferred |
| 265 | 0x600c38 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000855, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000855, 8) | inferred |
| 266 | 0x600c38 | (unique, 0x10000855, 8) = copy((const, 0x852275, 8)) | (unique, 0x10000855, 8) | (const, 0x852275, 8) | inferred |
| 267 | 0x600c3c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 268 | 0x600c3c | if ((unique, 0x31500, 1)) goto (ram, 0x601714, 1) |  | (ram, 0x601714, 1), (unique, 0x31500, 1) | inferred |
| 269 | 0x600c4c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000675, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000675, 8) | inferred |
| 270 | 0x600c4c | (unique, 0x10000675, 8) = copy((const, 0x851f4a, 8)) | (unique, 0x10000675, 8) | (const, 0x851f4a, 8) | inferred |
| 271 | 0x600c50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 272 | 0x600c50 | if ((unique, 0x31500, 1)) goto (ram, 0x60171c, 1) |  | (ram, 0x60171c, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x600c60 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000085d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000085d, 8) | inferred |
| 274 | 0x600c60 | (unique, 0x1000085d, 8) = copy((const, 0x852287, 8)) | (unique, 0x1000085d, 8) | (const, 0x852287, 8) | inferred |
| 275 | 0x600c64 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 276 | 0x600c64 | if ((unique, 0x31500, 1)) goto (ram, 0x601724, 1) |  | (ram, 0x601724, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x600c74 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000865, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000865, 8) | inferred |
| 278 | 0x600c74 | (unique, 0x10000865, 8) = copy((const, 0x85228f, 8)) | (unique, 0x10000865, 8) | (const, 0x85228f, 8) | inferred |
| 279 | 0x600c78 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 280 | 0x600c78 | if ((unique, 0x31500, 1)) goto (ram, 0x60172c, 1) |  | (ram, 0x60172c, 1), (unique, 0x31500, 1) | inferred |
| 281 | 0x600c88 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000086d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000086d, 8) | inferred |
| 282 | 0x600c88 | (unique, 0x1000086d, 8) = copy((const, 0x8522a1, 8)) | (unique, 0x1000086d, 8) | (const, 0x8522a1, 8) | inferred |
| 283 | 0x600c8c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 284 | 0x600c8c | if ((unique, 0x31500, 1)) goto (ram, 0x601734, 1) |  | (ram, 0x601734, 1), (unique, 0x31500, 1) | inferred |
| 285 | 0x600c9c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000bb5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000bb5, 8) | inferred |
| 286 | 0x600c9c | (unique, 0x10000bb5, 8) = copy((const, 0x852762, 8)) | (unique, 0x10000bb5, 8) | (const, 0x852762, 8) | inferred |
| 287 | 0x600ca0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 288 | 0x600ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x60173c, 1) |  | (ram, 0x60173c, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x600cb0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000875, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000875, 8) | inferred |
| 290 | 0x600cb0 | (unique, 0x10000875, 8) = copy((const, 0x8522ac, 8)) | (unique, 0x10000875, 8) | (const, 0x8522ac, 8) | inferred |
| 291 | 0x600cb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 292 | 0x600cb4 | if ((unique, 0x31500, 1)) goto (ram, 0x601744, 1) |  | (ram, 0x601744, 1), (unique, 0x31500, 1) | inferred |
| 293 | 0x600cc4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000087d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000087d, 8) | inferred |
| 294 | 0x600cc4 | (unique, 0x1000087d, 8) = copy((const, 0x8522b7, 8)) | (unique, 0x1000087d, 8) | (const, 0x8522b7, 8) | inferred |
| 295 | 0x600cc8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 296 | 0x600cc8 | if ((unique, 0x31500, 1)) goto (ram, 0x60174c, 1) |  | (ram, 0x60174c, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x600cd8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000885, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000885, 8) | inferred |
| 298 | 0x600cd8 | (unique, 0x10000885, 8) = copy((const, 0x8522c2, 8)) | (unique, 0x10000885, 8) | (const, 0x8522c2, 8) | inferred |
| 299 | 0x600cdc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 300 | 0x600cdc | if ((unique, 0x31500, 1)) goto (ram, 0x601754, 1) |  | (ram, 0x601754, 1), (unique, 0x31500, 1) | inferred |
| 301 | 0x600cec | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000088d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000088d, 8) | inferred |
| 302 | 0x600cec | (unique, 0x1000088d, 8) = copy((const, 0x8522c9, 8)) | (unique, 0x1000088d, 8) | (const, 0x8522c9, 8) | inferred |
| 303 | 0x600cf0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 304 | 0x600cf0 | if ((unique, 0x31500, 1)) goto (ram, 0x60175c, 1) |  | (ram, 0x60175c, 1), (unique, 0x31500, 1) | inferred |
| 305 | 0x600d00 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000895, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000895, 8) | inferred |
| 306 | 0x600d00 | (unique, 0x10000895, 8) = copy((const, 0x8522d6, 8)) | (unique, 0x10000895, 8) | (const, 0x8522d6, 8) | inferred |
| 307 | 0x600d04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 308 | 0x600d04 | if ((unique, 0x31500, 1)) goto (ram, 0x601764, 1) |  | (ram, 0x601764, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x600d14 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008ad, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008ad, 8) | inferred |
| 310 | 0x600d14 | (unique, 0x100008ad, 8) = copy((const, 0x8522e2, 8)) | (unique, 0x100008ad, 8) | (const, 0x8522e2, 8) | inferred |
| 311 | 0x600d18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 312 | 0x600d18 | if ((unique, 0x31500, 1)) goto (ram, 0x60176c, 1) |  | (ram, 0x60176c, 1), (unique, 0x31500, 1) | inferred |
| 313 | 0x600d28 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008c5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008c5, 8) | inferred |
| 314 | 0x600d28 | (unique, 0x100008c5, 8) = copy((const, 0x8522f1, 8)) | (unique, 0x100008c5, 8) | (const, 0x8522f1, 8) | inferred |
| 315 | 0x600d2c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 316 | 0x600d2c | if ((unique, 0x31500, 1)) goto (ram, 0x601774, 1) |  | (ram, 0x601774, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x600d3c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008cd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008cd, 8) | inferred |
| 318 | 0x600d3c | (unique, 0x100008cd, 8) = copy((const, 0x8522fe, 8)) | (unique, 0x100008cd, 8) | (const, 0x8522fe, 8) | inferred |
| 319 | 0x600d40 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 320 | 0x600d40 | if ((unique, 0x31500, 1)) goto (ram, 0x60177c, 1) |  | (ram, 0x60177c, 1), (unique, 0x31500, 1) | inferred |
| 321 | 0x600d50 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008d5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008d5, 8) | inferred |
| 322 | 0x600d50 | (unique, 0x100008d5, 8) = copy((const, 0x85230a, 8)) | (unique, 0x100008d5, 8) | (const, 0x85230a, 8) | inferred |
| 323 | 0x600d54 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 324 | 0x600d54 | if ((unique, 0x31500, 1)) goto (ram, 0x601784, 1) |  | (ram, 0x601784, 1), (unique, 0x31500, 1) | inferred |
| 325 | 0x600d64 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008dd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008dd, 8) | inferred |
| 326 | 0x600d64 | (unique, 0x100008dd, 8) = copy((const, 0x852318, 8)) | (unique, 0x100008dd, 8) | (const, 0x852318, 8) | inferred |
| 327 | 0x600d68 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 328 | 0x600d68 | if ((unique, 0x31500, 1)) goto (ram, 0x60178c, 1) |  | (ram, 0x60178c, 1), (unique, 0x31500, 1) | inferred |
| 329 | 0x600d78 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008f5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008f5, 8) | inferred |
| 330 | 0x600d78 | (unique, 0x100008f5, 8) = copy((const, 0x852327, 8)) | (unique, 0x100008f5, 8) | (const, 0x852327, 8) | inferred |
| 331 | 0x600d7c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 332 | 0x600d7c | if ((unique, 0x31500, 1)) goto (ram, 0x601794, 1) |  | (ram, 0x601794, 1), (unique, 0x31500, 1) | inferred |
| 333 | 0x600d8c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100008fd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100008fd, 8) | inferred |
| 334 | 0x600d8c | (unique, 0x100008fd, 8) = copy((const, 0x852333, 8)) | (unique, 0x100008fd, 8) | (const, 0x852333, 8) | inferred |
| 335 | 0x600d90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 336 | 0x600d90 | if ((unique, 0x31500, 1)) goto (ram, 0x60179c, 1) |  | (ram, 0x60179c, 1), (unique, 0x31500, 1) | inferred |
| 337 | 0x600da0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000905, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000905, 8) | inferred |
| 338 | 0x600da0 | (unique, 0x10000905, 8) = copy((const, 0x85233e, 8)) | (unique, 0x10000905, 8) | (const, 0x85233e, 8) | inferred |
| 339 | 0x600da4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 340 | 0x600da4 | if ((unique, 0x31500, 1)) goto (ram, 0x6017a4, 1) |  | (ram, 0x6017a4, 1), (unique, 0x31500, 1) | inferred |
| 341 | 0x600db4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000090d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000090d, 8) | inferred |
| 342 | 0x600db4 | (unique, 0x1000090d, 8) = copy((const, 0x85234a, 8)) | (unique, 0x1000090d, 8) | (const, 0x85234a, 8) | inferred |
| 343 | 0x600db8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 344 | 0x600db8 | if ((unique, 0x31500, 1)) goto (ram, 0x6017ac, 1) |  | (ram, 0x6017ac, 1), (unique, 0x31500, 1) | inferred |
| 345 | 0x600dc8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000915, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000915, 8) | inferred |
| 346 | 0x600dc8 | (unique, 0x10000915, 8) = copy((const, 0x852355, 8)) | (unique, 0x10000915, 8) | (const, 0x852355, 8) | inferred |
| 347 | 0x600dcc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 348 | 0x600dcc | if ((unique, 0x31500, 1)) goto (ram, 0x6017b4, 1) |  | (ram, 0x6017b4, 1), (unique, 0x31500, 1) | inferred |
| 349 | 0x600ddc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000091d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000091d, 8) | inferred |
| 350 | 0x600ddc | (unique, 0x1000091d, 8) = copy((const, 0x852363, 8)) | (unique, 0x1000091d, 8) | (const, 0x852363, 8) | inferred |
| 351 | 0x600de0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 352 | 0x600de0 | if ((unique, 0x31500, 1)) goto (ram, 0x6017bc, 1) |  | (ram, 0x6017bc, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x600df0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000935, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000935, 8) | inferred |
| 354 | 0x600df0 | (unique, 0x10000935, 8) = copy((const, 0x85236f, 8)) | (unique, 0x10000935, 8) | (const, 0x85236f, 8) | inferred |
| 355 | 0x600df4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 356 | 0x600df4 | if ((unique, 0x31500, 1)) goto (ram, 0x6017c4, 1) |  | (ram, 0x6017c4, 1), (unique, 0x31500, 1) | inferred |
| 357 | 0x600e04 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000094d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000094d, 8) | inferred |
| 358 | 0x600e04 | (unique, 0x1000094d, 8) = copy((const, 0x85237d, 8)) | (unique, 0x1000094d, 8) | (const, 0x85237d, 8) | inferred |
| 359 | 0x600e08 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 360 | 0x600e08 | if ((unique, 0x31500, 1)) goto (ram, 0x6017cc, 1) |  | (ram, 0x6017cc, 1), (unique, 0x31500, 1) | inferred |
| 361 | 0x600e18 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000955, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000955, 8) | inferred |
| 362 | 0x600e18 | (unique, 0x10000955, 8) = copy((const, 0x852388, 8)) | (unique, 0x10000955, 8) | (const, 0x852388, 8) | inferred |
| 363 | 0x600e1c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 364 | 0x600e1c | if ((unique, 0x31500, 1)) goto (ram, 0x6017d4, 1) |  | (ram, 0x6017d4, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x600e2c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000095d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000095d, 8) | inferred |
| 366 | 0x600e2c | (unique, 0x1000095d, 8) = copy((const, 0x852395, 8)) | (unique, 0x1000095d, 8) | (const, 0x852395, 8) | inferred |
| 367 | 0x600e30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 368 | 0x600e30 | if ((unique, 0x31500, 1)) goto (ram, 0x6017dc, 1) |  | (ram, 0x6017dc, 1), (unique, 0x31500, 1) | inferred |
| 369 | 0x600e40 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000965, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000965, 8) | inferred |
| 370 | 0x600e40 | (unique, 0x10000965, 8) = copy((const, 0x8523a1, 8)) | (unique, 0x10000965, 8) | (const, 0x8523a1, 8) | inferred |
| 371 | 0x600e44 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 372 | 0x600e44 | if ((unique, 0x31500, 1)) goto (ram, 0x6017e4, 1) |  | (ram, 0x6017e4, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x600e54 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000096d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000096d, 8) | inferred |
| 374 | 0x600e54 | (unique, 0x1000096d, 8) = copy((const, 0x8523ad, 8)) | (unique, 0x1000096d, 8) | (const, 0x8523ad, 8) | inferred |
| 375 | 0x600e58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 376 | 0x600e58 | if ((unique, 0x31500, 1)) goto (ram, 0x6017ec, 1) |  | (ram, 0x6017ec, 1), (unique, 0x31500, 1) | inferred |
| 377 | 0x600e68 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000975, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000975, 8) | inferred |
| 378 | 0x600e68 | (unique, 0x10000975, 8) = copy((const, 0x8523b9, 8)) | (unique, 0x10000975, 8) | (const, 0x8523b9, 8) | inferred |
| 379 | 0x600e6c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 380 | 0x600e6c | if ((unique, 0x31500, 1)) goto (ram, 0x6017f4, 1) |  | (ram, 0x6017f4, 1), (unique, 0x31500, 1) | inferred |
| 381 | 0x600e7c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000097d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000097d, 8) | inferred |
| 382 | 0x600e7c | (unique, 0x1000097d, 8) = copy((const, 0x8523cb, 8)) | (unique, 0x1000097d, 8) | (const, 0x8523cb, 8) | inferred |
| 383 | 0x600e80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 384 | 0x600e80 | if ((unique, 0x31500, 1)) goto (ram, 0x6017fc, 1) |  | (ram, 0x6017fc, 1), (unique, 0x31500, 1) | inferred |
| 385 | 0x600e90 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000985, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000985, 8) | inferred |
| 386 | 0x600e90 | (unique, 0x10000985, 8) = copy((const, 0x8523d6, 8)) | (unique, 0x10000985, 8) | (const, 0x8523d6, 8) | inferred |
| 387 | 0x600e94 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 388 | 0x600e94 | if ((unique, 0x31500, 1)) goto (ram, 0x601804, 1) |  | (ram, 0x601804, 1), (unique, 0x31500, 1) | inferred |
| 389 | 0x600ea4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000098d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000098d, 8) | inferred |
| 390 | 0x600ea4 | (unique, 0x1000098d, 8) = copy((const, 0x8523e7, 8)) | (unique, 0x1000098d, 8) | (const, 0x8523e7, 8) | inferred |
| 391 | 0x600ea8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 392 | 0x600ea8 | if ((unique, 0x31500, 1)) goto (ram, 0x60180c, 1) |  | (ram, 0x60180c, 1), (unique, 0x31500, 1) | inferred |
| 393 | 0x600eb8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000995, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000995, 8) | inferred |
| 394 | 0x600eb8 | (unique, 0x10000995, 8) = copy((const, 0x8523fa, 8)) | (unique, 0x10000995, 8) | (const, 0x8523fa, 8) | inferred |
| 395 | 0x600ebc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 396 | 0x600ebc | if ((unique, 0x31500, 1)) goto (ram, 0x601814, 1) |  | (ram, 0x601814, 1), (unique, 0x31500, 1) | inferred |
| 397 | 0x600ecc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000099d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000099d, 8) | inferred |
| 398 | 0x600ecc | (unique, 0x1000099d, 8) = copy((const, 0x85240c, 8)) | (unique, 0x1000099d, 8) | (const, 0x85240c, 8) | inferred |
| 399 | 0x600ed0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 400 | 0x600ed0 | if ((unique, 0x31500, 1)) goto (ram, 0x60181c, 1) |  | (ram, 0x60181c, 1), (unique, 0x31500, 1) | inferred |
| 401 | 0x600ee0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009a5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009a5, 8) | inferred |
| 402 | 0x600ee0 | (unique, 0x100009a5, 8) = copy((const, 0x85241d, 8)) | (unique, 0x100009a5, 8) | (const, 0x85241d, 8) | inferred |
| 403 | 0x600ee4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 404 | 0x600ee4 | if ((unique, 0x31500, 1)) goto (ram, 0x601824, 1) |  | (ram, 0x601824, 1), (unique, 0x31500, 1) | inferred |
| 405 | 0x600ef4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009ad, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009ad, 8) | inferred |
| 406 | 0x600ef4 | (unique, 0x100009ad, 8) = copy((const, 0x852428, 8)) | (unique, 0x100009ad, 8) | (const, 0x852428, 8) | inferred |
| 407 | 0x600ef8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 408 | 0x600ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x60182c, 1) |  | (ram, 0x60182c, 1), (unique, 0x31500, 1) | inferred |
| 409 | 0x600f08 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009b5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009b5, 8) | inferred |
| 410 | 0x600f08 | (unique, 0x100009b5, 8) = copy((const, 0x852431, 8)) | (unique, 0x100009b5, 8) | (const, 0x852431, 8) | inferred |
| 411 | 0x600f0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 412 | 0x600f0c | if ((unique, 0x31500, 1)) goto (ram, 0x601834, 1) |  | (ram, 0x601834, 1), (unique, 0x31500, 1) | inferred |
| 413 | 0x600f1c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009bd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009bd, 8) | inferred |
| 414 | 0x600f1c | (unique, 0x100009bd, 8) = copy((const, 0x852440, 8)) | (unique, 0x100009bd, 8) | (const, 0x852440, 8) | inferred |
| 415 | 0x600f20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 416 | 0x600f20 | if ((unique, 0x31500, 1)) goto (ram, 0x60183c, 1) |  | (ram, 0x60183c, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x600f30 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009c5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009c5, 8) | inferred |
| 418 | 0x600f30 | (unique, 0x100009c5, 8) = copy((const, 0x85244f, 8)) | (unique, 0x100009c5, 8) | (const, 0x85244f, 8) | inferred |
| 419 | 0x600f34 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 420 | 0x600f34 | if ((unique, 0x31500, 1)) goto (ram, 0x601844, 1) |  | (ram, 0x601844, 1), (unique, 0x31500, 1) | inferred |
| 421 | 0x600f44 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009cd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009cd, 8) | inferred |
| 422 | 0x600f44 | (unique, 0x100009cd, 8) = copy((const, 0x85245f, 8)) | (unique, 0x100009cd, 8) | (const, 0x85245f, 8) | inferred |
| 423 | 0x600f48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 424 | 0x600f48 | if ((unique, 0x31500, 1)) goto (ram, 0x60184c, 1) |  | (ram, 0x60184c, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x600f58 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009d5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009d5, 8) | inferred |
| 426 | 0x600f58 | (unique, 0x100009d5, 8) = copy((const, 0x85246f, 8)) | (unique, 0x100009d5, 8) | (const, 0x85246f, 8) | inferred |
| 427 | 0x600f5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 428 | 0x600f5c | if ((unique, 0x31500, 1)) goto (ram, 0x601854, 1) |  | (ram, 0x601854, 1), (unique, 0x31500, 1) | inferred |
| 429 | 0x600f6c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009dd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009dd, 8) | inferred |
| 430 | 0x600f6c | (unique, 0x100009dd, 8) = copy((const, 0x85247a, 8)) | (unique, 0x100009dd, 8) | (const, 0x85247a, 8) | inferred |
| 431 | 0x600f70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 432 | 0x600f70 | if ((unique, 0x31500, 1)) goto (ram, 0x60185c, 1) |  | (ram, 0x60185c, 1), (unique, 0x31500, 1) | inferred |
| 433 | 0x600f80 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009e5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009e5, 8) | inferred |
| 434 | 0x600f80 | (unique, 0x100009e5, 8) = copy((const, 0x85248a, 8)) | (unique, 0x100009e5, 8) | (const, 0x85248a, 8) | inferred |
| 435 | 0x600f84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 436 | 0x600f84 | if ((unique, 0x31500, 1)) goto (ram, 0x601864, 1) |  | (ram, 0x601864, 1), (unique, 0x31500, 1) | inferred |
| 437 | 0x600f94 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009ed, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009ed, 8) | inferred |
| 438 | 0x600f94 | (unique, 0x100009ed, 8) = copy((const, 0x852498, 8)) | (unique, 0x100009ed, 8) | (const, 0x852498, 8) | inferred |
| 439 | 0x600f98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 440 | 0x600f98 | if ((unique, 0x31500, 1)) goto (ram, 0x60186c, 1) |  | (ram, 0x60186c, 1), (unique, 0x31500, 1) | inferred |
| 441 | 0x600fa8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009f5, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009f5, 8) | inferred |
| 442 | 0x600fa8 | (unique, 0x100009f5, 8) = copy((const, 0x8524a3, 8)) | (unique, 0x100009f5, 8) | (const, 0x8524a3, 8) | inferred |
| 443 | 0x600fac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 444 | 0x600fac | if ((unique, 0x31500, 1)) goto (ram, 0x601874, 1) |  | (ram, 0x601874, 1), (unique, 0x31500, 1) | inferred |
| 445 | 0x600fbc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100009fd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100009fd, 8) | inferred |
| 446 | 0x600fbc | (unique, 0x100009fd, 8) = copy((const, 0x8524ab, 8)) | (unique, 0x100009fd, 8) | (const, 0x8524ab, 8) | inferred |
| 447 | 0x600fc0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 448 | 0x600fc0 | if ((unique, 0x31500, 1)) goto (ram, 0x60187c, 1) |  | (ram, 0x60187c, 1), (unique, 0x31500, 1) | inferred |
| 449 | 0x600fd0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a05, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a05, 8) | inferred |
| 450 | 0x600fd0 | (unique, 0x10000a05, 8) = copy((const, 0x8524b3, 8)) | (unique, 0x10000a05, 8) | (const, 0x8524b3, 8) | inferred |
| 451 | 0x600fd4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 452 | 0x600fd4 | if ((unique, 0x31500, 1)) goto (ram, 0x601884, 1) |  | (ram, 0x601884, 1), (unique, 0x31500, 1) | inferred |
| 453 | 0x600fe4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a0d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a0d, 8) | inferred |
| 454 | 0x600fe4 | (unique, 0x10000a0d, 8) = copy((const, 0x8524be, 8)) | (unique, 0x10000a0d, 8) | (const, 0x8524be, 8) | inferred |
| 455 | 0x600fe8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 456 | 0x600fe8 | if ((unique, 0x31500, 1)) goto (ram, 0x60188c, 1) |  | (ram, 0x60188c, 1), (unique, 0x31500, 1) | inferred |
| 457 | 0x600ff8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a15, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a15, 8) | inferred |
| 458 | 0x600ff8 | (unique, 0x10000a15, 8) = copy((const, 0x8524c9, 8)) | (unique, 0x10000a15, 8) | (const, 0x8524c9, 8) | inferred |
| 459 | 0x600ffc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 460 | 0x600ffc | if ((unique, 0x31500, 1)) goto (ram, 0x601894, 1) |  | (ram, 0x601894, 1), (unique, 0x31500, 1) | inferred |
| 461 | 0x60100c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a1d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a1d, 8) | inferred |
| 462 | 0x60100c | (unique, 0x10000a1d, 8) = copy((const, 0x8524d4, 8)) | (unique, 0x10000a1d, 8) | (const, 0x8524d4, 8) | inferred |
| 463 | 0x601010 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 464 | 0x601010 | if ((unique, 0x31500, 1)) goto (ram, 0x60189c, 1) |  | (ram, 0x60189c, 1), (unique, 0x31500, 1) | inferred |
| 465 | 0x601020 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a25, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a25, 8) | inferred |
| 466 | 0x601020 | (unique, 0x10000a25, 8) = copy((const, 0x8524e6, 8)) | (unique, 0x10000a25, 8) | (const, 0x8524e6, 8) | inferred |
| 467 | 0x601024 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 468 | 0x601024 | if ((unique, 0x31500, 1)) goto (ram, 0x6018a4, 1) |  | (ram, 0x6018a4, 1), (unique, 0x31500, 1) | inferred |
| 469 | 0x601034 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a2d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a2d, 8) | inferred |
| 470 | 0x601034 | (unique, 0x10000a2d, 8) = copy((const, 0x8524f5, 8)) | (unique, 0x10000a2d, 8) | (const, 0x8524f5, 8) | inferred |
| 471 | 0x601038 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 472 | 0x601038 | if ((unique, 0x31500, 1)) goto (ram, 0x6018ac, 1) |  | (ram, 0x6018ac, 1), (unique, 0x31500, 1) | inferred |
| 473 | 0x601048 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a35, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a35, 8) | inferred |
| 474 | 0x601048 | (unique, 0x10000a35, 8) = copy((const, 0x852505, 8)) | (unique, 0x10000a35, 8) | (const, 0x852505, 8) | inferred |
| 475 | 0x60104c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 476 | 0x60104c | if ((unique, 0x31500, 1)) goto (ram, 0x6018b4, 1) |  | (ram, 0x6018b4, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x60105c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a3d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a3d, 8) | inferred |
| 478 | 0x60105c | (unique, 0x10000a3d, 8) = copy((const, 0x852513, 8)) | (unique, 0x10000a3d, 8) | (const, 0x852513, 8) | inferred |
| 479 | 0x601060 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 480 | 0x601060 | if ((unique, 0x31500, 1)) goto (ram, 0x6018bc, 1) |  | (ram, 0x6018bc, 1), (unique, 0x31500, 1) | inferred |
| 481 | 0x601070 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a45, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a45, 8) | inferred |
| 482 | 0x601070 | (unique, 0x10000a45, 8) = copy((const, 0x852521, 8)) | (unique, 0x10000a45, 8) | (const, 0x852521, 8) | inferred |
| 483 | 0x601074 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 484 | 0x601074 | if ((unique, 0x31500, 1)) goto (ram, 0x6018c4, 1) |  | (ram, 0x6018c4, 1), (unique, 0x31500, 1) | inferred |
| 485 | 0x601084 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a4d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a4d, 8) | inferred |
| 486 | 0x601084 | (unique, 0x10000a4d, 8) = copy((const, 0x85252c, 8)) | (unique, 0x10000a4d, 8) | (const, 0x85252c, 8) | inferred |
| 487 | 0x601088 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 488 | 0x601088 | if ((unique, 0x31500, 1)) goto (ram, 0x6018cc, 1) |  | (ram, 0x6018cc, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x601098 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a55, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a55, 8) | inferred |
| 490 | 0x601098 | (unique, 0x10000a55, 8) = copy((const, 0x852539, 8)) | (unique, 0x10000a55, 8) | (const, 0x852539, 8) | inferred |
| 491 | 0x60109c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 492 | 0x60109c | if ((unique, 0x31500, 1)) goto (ram, 0x6018d4, 1) |  | (ram, 0x6018d4, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x6010ac | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a5d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a5d, 8) | inferred |
| 494 | 0x6010ac | (unique, 0x10000a5d, 8) = copy((const, 0x85254b, 8)) | (unique, 0x10000a5d, 8) | (const, 0x85254b, 8) | inferred |
| 495 | 0x6010b0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 496 | 0x6010b0 | if ((unique, 0x31500, 1)) goto (ram, 0x6018dc, 1) |  | (ram, 0x6018dc, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x6010c0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000a65, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000a65, 8) | inferred |
| 498 | 0x6010c0 | (unique, 0x10000a65, 8) = copy((const, 0x852557, 8)) | (unique, 0x10000a65, 8) | (const, 0x852557, 8) | inferred |
| 499 | 0x6010c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 358 | **Edges:** 536

```mermaid
flowchart TD
    BB0["Block 0\n0x6006f4\n0x600714"]
    BB1["Block 1\n0x600718\n0x600728"]
    BB2["Block 2\n0x60150c\n0x601510"]
    BB3["Block 3\n0x60072c\n0x60073c"]
    BB4["Block 4\n0x601514\n0x601518"]
    BB5["Block 5\n0x600740\n0x600750"]
    BB6["Block 6\n0x60151c\n0x601520"]
    BB7["Block 7\n0x600754\n0x600764"]
    BB8["Block 8\n0x601524\n0x601528"]
    BB9["Block 9\n0x600768\n0x600778"]
    BB10["Block 10\n0x60152c\n0x601530"]
    BB11["Block 11\n0x60077c\n0x60078c"]
    BB12["Block 12\n0x601534\n0x601538"]
    BB13["Block 13\n0x600790\n0x6007a0"]
    BB14["Block 14\n0x60153c\n0x601540"]
    BB15["Block 15\n0x6007a4\n0x6007b4"]
    BB16["Block 16\n0x601544\n0x601548"]
    BB17["Block 17\n0x6007b8\n0x6007c8"]
    BB18["Block 18\n0x60154c\n0x601550"]
    BB19["Block 19\n0x6007cc\n0x6007dc"]
    BB20["Block 20\n0x601554\n0x601558"]
    BB21["Block 21\n0x6007e0\n0x6007f0"]
    BB22["Block 22\n0x60155c\n0x601560"]
    BB23["Block 23\n0x6007f4\n0x600804"]
    BB24["Block 24\n0x601564\n0x601568"]
    BB25["Block 25\n0x600808\n0x600818"]
    BB26["Block 26\n0x60156c\n0x601570"]
    BB27["Block 27\n0x60081c\n0x60082c"]
    BB28["Block 28\n0x601574\n0x601578"]
    BB29["Block 29\n0x600830\n0x600840"]
    BB30["Block 30\n0x60157c\n0x601580"]
    BB31["Block 31\n0x600844\n0x600854"]
    BB32["Block 32\n0x601584\n0x601588"]
    BB33["Block 33\n0x600858\n0x600868"]
    BB34["Block 34\n0x60158c\n0x601590"]
    BB35["Block 35\n0x60086c\n0x60087c"]
    BB36["Block 36\n0x601594\n0x601598"]
    BB37["Block 37\n0x600880\n0x600890"]
    BB38["Block 38\n0x60159c\n0x6015a0"]
    BB39["Block 39\n0x600894\n0x6008a4"]
    BB40["Block 40\n0x6015a4\n0x6015a8"]
    BB41["Block 41\n0x6008a8\n0x6008b8"]
    BB42["Block 42\n0x6015ac\n0x6015b0"]
    BB43["Block 43\n0x6008bc\n0x6008cc"]
    BB44["Block 44\n0x6015b4\n0x6015b8"]
    BB45["Block 45\n0x6008d0\n0x6008e0"]
    BB46["Block 46\n0x6015bc\n0x6015c0"]
    BB47["Block 47\n0x6008e4\n0x6008f4"]
    BB48["Block 48\n0x6015c4\n0x6015c8"]
    BB49["Block 49\n0x6008f8\n0x600908"]
    BB50["Block 50\n0x6015cc\n0x6015d0"]
    BB51["Block 51\n0x60090c\n0x60091c"]
    BB52["Block 52\n0x6015d4\n0x6015d8"]
    BB53["Block 53\n0x600920\n0x600930"]
    BB54["Block 54\n0x6015dc\n0x6015e0"]
    BB55["Block 55\n0x600934\n0x600944"]
    BB56["Block 56\n0x6015e4\n0x6015e8"]
    BB57["Block 57\n0x600948\n0x600958"]
    BB58["Block 58\n0x6015ec\n0x6015f0"]
    BB59["Block 59\n0x60095c\n0x60096c"]
    BB60["Block 60\n0x6015f4\n0x6015f8"]
    BB61["Block 61\n0x600970\n0x600980"]
    BB62["Block 62\n0x6015fc\n0x601600"]
    BB63["Block 63\n0x600984\n0x600994"]
    BB64["Block 64\n0x601604\n0x601608"]
    BB65["Block 65\n0x600998\n0x6009a8"]
    BB66["Block 66\n0x60160c\n0x601610"]
    BB67["Block 67\n0x6009ac\n0x6009bc"]
    BB68["Block 68\n0x601614\n0x601618"]
    BB69["Block 69\n0x6009c0\n0x6009d0"]
    BB70["Block 70\n0x60161c\n0x601620"]
    BB71["Block 71\n0x6009d4\n0x6009e4"]
    BB72["Block 72\n0x601624\n0x601628"]
    BB73["Block 73\n0x6009e8\n0x6009f8"]
    BB74["Block 74\n0x60162c\n0x601630"]
    BB75["Block 75\n0x6009fc\n0x600a0c"]
    BB76["Block 76\n0x601634\n0x601638"]
    BB77["Block 77\n0x600a10\n0x600a20"]
    BB78["Block 78\n0x60163c\n0x601640"]
    BB79["Block 79\n0x600a24\n0x600a34"]
    BB80["Block 80\n0x601644\n0x601648"]
    BB81["Block 81\n0x600a38\n0x600a48"]
    BB82["Block 82\n0x60164c\n0x601650"]
    BB83["Block 83\n0x600a4c\n0x600a5c"]
    BB84["Block 84\n0x601654\n0x601658"]
    BB85["Block 85\n0x600a60\n0x600a70"]
    BB86["Block 86\n0x60165c\n0x601660"]
    BB87["Block 87\n0x600a74\n0x600a84"]
    BB88["Block 88\n0x601664\n0x601668"]
    BB89["Block 89\n0x600a88\n0x600a98"]
    BB90["Block 90\n0x60166c\n0x601670"]
    BB91["Block 91\n0x600a9c\n0x600aac"]
    BB92["Block 92\n0x601674\n0x601678"]
    BB93["Block 93\n0x600ab0\n0x600ac0"]
    BB94["Block 94\n0x60167c\n0x601680"]
    BB95["Block 95\n0x600ac4\n0x600ad4"]
    BB96["Block 96\n0x601684\n0x601688"]
    BB97["Block 97\n0x600ad8\n0x600ae8"]
    BB98["Block 98\n0x60168c\n0x601690"]
    BB99["Block 99\n0x600aec\n0x600afc"]
    BB100["Block 100\n0x601694\n0x601698"]
    BB101["Block 101\n0x600b00\n0x600b10"]
    BB102["Block 102\n0x60169c\n0x6016a0"]
    BB103["Block 103\n0x600b14\n0x600b24"]
    BB104["Block 104\n0x6016a4\n0x6016a8"]
    BB105["Block 105\n0x600b28\n0x600b38"]
    BB106["Block 106\n0x6016ac\n0x6016b0"]
    BB107["Block 107\n0x600b3c\n0x600b4c"]
    BB108["Block 108\n0x6016b4\n0x6016b8"]
    BB109["Block 109\n0x600b50\n0x600b60"]
    BB110["Block 110\n0x6016bc\n0x6016c0"]
    BB111["Block 111\n0x600b64\n0x600b74"]
    BB112["Block 112\n0x6016c4\n0x6016c8"]
    BB113["Block 113\n0x600b78\n0x600b88"]
    BB114["Block 114\n0x6016cc\n0x6016d0"]
    BB115["Block 115\n0x600b8c\n0x600b9c"]
    BB116["Block 116\n0x6016d4\n0x6016d8"]
    BB117["Block 117\n0x600ba0\n0x600bb0"]
    BB118["Block 118\n0x6016dc\n0x6016e0"]
    BB119["Block 119\n0x600bb4\n0x600bc4"]
    BB120["Block 120\n0x6016e4\n0x6016e8"]
    BB121["Block 121\n0x600bc8\n0x600bd8"]
    BB122["Block 122\n0x6016ec\n0x6016f0"]
    BB123["Block 123\n0x600bdc\n0x600bec"]
    BB124["Block 124\n0x6016f4\n0x6016f8"]
    BB125["Block 125\n0x600bf0\n0x600c00"]
    BB126["Block 126\n0x6016fc\n0x601700"]
    BB127["Block 127\n0x600c04\n0x600c14"]
    BB128["Block 128\n0x601704\n0x601708"]
    BB129["Block 129\n0x600c18\n0x600c28"]
    BB130["Block 130\n0x60170c\n0x601710"]
    BB131["Block 131\n0x600c2c\n0x600c3c"]
    BB132["Block 132\n0x601714\n0x601718"]
    BB133["Block 133\n0x600c40\n0x600c50"]
    BB134["Block 134\n0x60171c\n0x601720"]
    BB135["Block 135\n0x600c54\n0x600c64"]
    BB136["Block 136\n0x601724\n0x601728"]
    BB137["Block 137\n0x600c68\n0x600c78"]
    BB138["Block 138\n0x60172c\n0x601730"]
    BB139["Block 139\n0x600c7c\n0x600c8c"]
    BB140["Block 140\n0x601734\n0x601738"]
    BB141["Block 141\n0x600c90\n0x600ca0"]
    BB142["Block 142\n0x60173c\n0x601740"]
    BB143["Block 143\n0x600ca4\n0x600cb4"]
    BB144["Block 144\n0x601744\n0x601748"]
    BB145["Block 145\n0x600cb8\n0x600cc8"]
    BB146["Block 146\n0x60174c\n0x601750"]
    BB147["Block 147\n0x600ccc\n0x600cdc"]
    BB148["Block 148\n0x601754\n0x601758"]
    BB149["Block 149\n0x600ce0\n0x600cf0"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    MORE["... 208 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6006f4 | 0x600714 | 0 | 2 |
| 1 | 0x600718 | 0x600728 | 1 | 2 |
| 2 | 0x60150c | 0x601510 | 1 | 1 |
| 3 | 0x60072c | 0x60073c | 1 | 2 |
| 4 | 0x601514 | 0x601518 | 1 | 1 |
| 5 | 0x600740 | 0x600750 | 1 | 2 |
| 6 | 0x60151c | 0x601520 | 1 | 1 |
| 7 | 0x600754 | 0x600764 | 1 | 2 |
| 8 | 0x601524 | 0x601528 | 1 | 1 |
| 9 | 0x600768 | 0x600778 | 1 | 2 |
| 10 | 0x60152c | 0x601530 | 1 | 1 |
| 11 | 0x60077c | 0x60078c | 1 | 2 |
| 12 | 0x601534 | 0x601538 | 1 | 1 |
| 13 | 0x600790 | 0x6007a0 | 1 | 2 |
| 14 | 0x60153c | 0x601540 | 1 | 1 |
| 15 | 0x6007a4 | 0x6007b4 | 1 | 2 |
| 16 | 0x601544 | 0x601548 | 1 | 1 |
| 17 | 0x6007b8 | 0x6007c8 | 1 | 2 |
| 18 | 0x60154c | 0x601550 | 1 | 1 |
| 19 | 0x6007cc | 0x6007dc | 1 | 2 |
| 20 | 0x601554 | 0x601558 | 1 | 1 |
| 21 | 0x6007e0 | 0x6007f0 | 1 | 2 |
| 22 | 0x60155c | 0x601560 | 1 | 1 |
| 23 | 0x6007f4 | 0x600804 | 1 | 2 |
| 24 | 0x601564 | 0x601568 | 1 | 1 |
| 25 | 0x600808 | 0x600818 | 1 | 2 |
| 26 | 0x60156c | 0x601570 | 1 | 1 |
| 27 | 0x60081c | 0x60082c | 1 | 2 |
| 28 | 0x601574 | 0x601578 | 1 | 1 |
| 29 | 0x600830 | 0x600840 | 1 | 2 |
| 30 | 0x60157c | 0x601580 | 1 | 1 |
| 31 | 0x600844 | 0x600854 | 1 | 2 |
| 32 | 0x601584 | 0x601588 | 1 | 1 |
| 33 | 0x600858 | 0x600868 | 1 | 2 |
| 34 | 0x60158c | 0x601590 | 1 | 1 |
| 35 | 0x60086c | 0x60087c | 1 | 2 |
| 36 | 0x601594 | 0x601598 | 1 | 1 |
| 37 | 0x600880 | 0x600890 | 1 | 2 |
| 38 | 0x60159c | 0x6015a0 | 1 | 1 |
| 39 | 0x600894 | 0x6008a4 | 1 | 2 |
| 40 | 0x6015a4 | 0x6015a8 | 1 | 1 |
| 41 | 0x6008a8 | 0x6008b8 | 1 | 2 |
| 42 | 0x6015ac | 0x6015b0 | 1 | 1 |
| 43 | 0x6008bc | 0x6008cc | 1 | 2 |
| 44 | 0x6015b4 | 0x6015b8 | 1 | 1 |
| 45 | 0x6008d0 | 0x6008e0 | 1 | 2 |
| 46 | 0x6015bc | 0x6015c0 | 1 | 1 |
| 47 | 0x6008e4 | 0x6008f4 | 1 | 2 |
| 48 | 0x6015c4 | 0x6015c8 | 1 | 1 |
| 49 | 0x6008f8 | 0x600908 | 1 | 2 |
| 50 | 0x6015cc | 0x6015d0 | 1 | 1 |
| 51 | 0x60090c | 0x60091c | 1 | 2 |
| 52 | 0x6015d4 | 0x6015d8 | 1 | 1 |
| 53 | 0x600920 | 0x600930 | 1 | 2 |
| 54 | 0x6015dc | 0x6015e0 | 1 | 1 |
| 55 | 0x600934 | 0x600944 | 1 | 2 |
| 56 | 0x6015e4 | 0x6015e8 | 1 | 1 |
| 57 | 0x600948 | 0x600958 | 1 | 2 |
| 58 | 0x6015ec | 0x6015f0 | 1 | 1 |
| 59 | 0x60095c | 0x60096c | 1 | 2 |
| 60 | 0x6015f4 | 0x6015f8 | 1 | 1 |
| 61 | 0x600970 | 0x600980 | 1 | 2 |
| 62 | 0x6015fc | 0x601600 | 1 | 1 |
| 63 | 0x600984 | 0x600994 | 1 | 2 |
| 64 | 0x601604 | 0x601608 | 1 | 1 |
| 65 | 0x600998 | 0x6009a8 | 1 | 2 |
| 66 | 0x60160c | 0x601610 | 1 | 1 |
| 67 | 0x6009ac | 0x6009bc | 1 | 2 |
| 68 | 0x601614 | 0x601618 | 1 | 1 |
| 69 | 0x6009c0 | 0x6009d0 | 1 | 2 |
| 70 | 0x60161c | 0x601620 | 1 | 1 |
| 71 | 0x6009d4 | 0x6009e4 | 1 | 2 |
| 72 | 0x601624 | 0x601628 | 1 | 1 |
| 73 | 0x6009e8 | 0x6009f8 | 1 | 2 |
| 74 | 0x60162c | 0x601630 | 1 | 1 |
| 75 | 0x6009fc | 0x600a0c | 1 | 2 |
| 76 | 0x601634 | 0x601638 | 1 | 1 |
| 77 | 0x600a10 | 0x600a20 | 1 | 2 |
| 78 | 0x60163c | 0x601640 | 1 | 1 |
| 79 | 0x600a24 | 0x600a34 | 1 | 2 |
| 80 | 0x601644 | 0x601648 | 1 | 1 |
| 81 | 0x600a38 | 0x600a48 | 1 | 2 |
| 82 | 0x60164c | 0x601650 | 1 | 1 |
| 83 | 0x600a4c | 0x600a5c | 1 | 2 |
| 84 | 0x601654 | 0x601658 | 1 | 1 |
| 85 | 0x600a60 | 0x600a70 | 1 | 2 |
| 86 | 0x60165c | 0x601660 | 1 | 1 |
| 87 | 0x600a74 | 0x600a84 | 1 | 2 |
| 88 | 0x601664 | 0x601668 | 1 | 1 |
| 89 | 0x600a88 | 0x600a98 | 1 | 2 |
| 90 | 0x60166c | 0x601670 | 1 | 1 |
| 91 | 0x600a9c | 0x600aac | 1 | 2 |
| 92 | 0x601674 | 0x601678 | 1 | 1 |
| 93 | 0x600ab0 | 0x600ac0 | 1 | 2 |
| 94 | 0x60167c | 0x601680 | 1 | 1 |
| 95 | 0x600ac4 | 0x600ad4 | 1 | 2 |
| 96 | 0x601684 | 0x601688 | 1 | 1 |
| 97 | 0x600ad8 | 0x600ae8 | 1 | 2 |
| 98 | 0x60168c | 0x601690 | 1 | 1 |
| 99 | 0x600aec | 0x600afc | 1 | 2 |
| 100 | 0x601694 | 0x601698 | 1 | 1 |
| 101 | 0x600b00 | 0x600b10 | 1 | 2 |
| 102 | 0x60169c | 0x6016a0 | 1 | 1 |
| 103 | 0x600b14 | 0x600b24 | 1 | 2 |
| 104 | 0x6016a4 | 0x6016a8 | 1 | 1 |
| 105 | 0x600b28 | 0x600b38 | 1 | 2 |
| 106 | 0x6016ac | 0x6016b0 | 1 | 1 |
| 107 | 0x600b3c | 0x600b4c | 1 | 2 |
| 108 | 0x6016b4 | 0x6016b8 | 1 | 1 |
| 109 | 0x600b50 | 0x600b60 | 1 | 2 |
| 110 | 0x6016bc | 0x6016c0 | 1 | 1 |
| 111 | 0x600b64 | 0x600b74 | 1 | 2 |
| 112 | 0x6016c4 | 0x6016c8 | 1 | 1 |
| 113 | 0x600b78 | 0x600b88 | 1 | 2 |
| 114 | 0x6016cc | 0x6016d0 | 1 | 1 |
| 115 | 0x600b8c | 0x600b9c | 1 | 2 |
| 116 | 0x6016d4 | 0x6016d8 | 1 | 1 |
| 117 | 0x600ba0 | 0x600bb0 | 1 | 2 |
| 118 | 0x6016dc | 0x6016e0 | 1 | 1 |
| 119 | 0x600bb4 | 0x600bc4 | 1 | 2 |
| 120 | 0x6016e4 | 0x6016e8 | 1 | 1 |
| 121 | 0x600bc8 | 0x600bd8 | 1 | 2 |
| 122 | 0x6016ec | 0x6016f0 | 1 | 1 |
| 123 | 0x600bdc | 0x600bec | 1 | 2 |
| 124 | 0x6016f4 | 0x6016f8 | 1 | 1 |
| 125 | 0x600bf0 | 0x600c00 | 1 | 2 |
| 126 | 0x6016fc | 0x601700 | 1 | 1 |
| 127 | 0x600c04 | 0x600c14 | 1 | 2 |
| 128 | 0x601704 | 0x601708 | 1 | 1 |
| 129 | 0x600c18 | 0x600c28 | 1 | 2 |
| 130 | 0x60170c | 0x601710 | 1 | 1 |
| 131 | 0x600c2c | 0x600c3c | 1 | 2 |
| 132 | 0x601714 | 0x601718 | 1 | 1 |
| 133 | 0x600c40 | 0x600c50 | 1 | 2 |
| 134 | 0x60171c | 0x601720 | 1 | 1 |
| 135 | 0x600c54 | 0x600c64 | 1 | 2 |
| 136 | 0x601724 | 0x601728 | 1 | 1 |
| 137 | 0x600c68 | 0x600c78 | 1 | 2 |
| 138 | 0x60172c | 0x601730 | 1 | 1 |
| 139 | 0x600c7c | 0x600c8c | 1 | 2 |
| 140 | 0x601734 | 0x601738 | 1 | 1 |
| 141 | 0x600c90 | 0x600ca0 | 1 | 2 |
| 142 | 0x60173c | 0x601740 | 1 | 1 |
| 143 | 0x600ca4 | 0x600cb4 | 1 | 2 |
| 144 | 0x601744 | 0x601748 | 1 | 1 |
| 145 | 0x600cb8 | 0x600cc8 | 1 | 2 |
| 146 | 0x60174c | 0x601750 | 1 | 1 |
| 147 | 0x600ccc | 0x600cdc | 1 | 2 |
| 148 | 0x601754 | 0x601758 | 1 | 1 |
| 149 | 0x600ce0 | 0x600cf0 | 1 | 2 |
| 150 | 0x60175c | 0x601760 | 1 | 1 |
| 151 | 0x600cf4 | 0x600d04 | 1 | 2 |
| 152 | 0x601764 | 0x601768 | 1 | 1 |
| 153 | 0x600d08 | 0x600d18 | 1 | 2 |
| 154 | 0x60176c | 0x601770 | 1 | 1 |
| 155 | 0x600d1c | 0x600d2c | 1 | 2 |
| 156 | 0x601774 | 0x601778 | 1 | 1 |
| 157 | 0x600d30 | 0x600d40 | 1 | 2 |
| 158 | 0x60177c | 0x601780 | 1 | 1 |
| 159 | 0x600d44 | 0x600d54 | 1 | 2 |
| 160 | 0x601784 | 0x601788 | 1 | 1 |
| 161 | 0x600d58 | 0x600d68 | 1 | 2 |
| 162 | 0x60178c | 0x601790 | 1 | 1 |
| 163 | 0x600d6c | 0x600d7c | 1 | 2 |
| 164 | 0x601794 | 0x601798 | 1 | 1 |
| 165 | 0x600d80 | 0x600d90 | 1 | 2 |
| 166 | 0x60179c | 0x6017a0 | 1 | 1 |
| 167 | 0x600d94 | 0x600da4 | 1 | 2 |
| 168 | 0x6017a4 | 0x6017a8 | 1 | 1 |
| 169 | 0x600da8 | 0x600db8 | 1 | 2 |
| 170 | 0x6017ac | 0x6017b0 | 1 | 1 |
| 171 | 0x600dbc | 0x600dcc | 1 | 2 |
| 172 | 0x6017b4 | 0x6017b8 | 1 | 1 |
| 173 | 0x600dd0 | 0x600de0 | 1 | 2 |
| 174 | 0x6017bc | 0x6017c0 | 1 | 1 |
| 175 | 0x600de4 | 0x600df4 | 1 | 2 |
| 176 | 0x6017c4 | 0x6017c8 | 1 | 1 |
| 177 | 0x600df8 | 0x600e08 | 1 | 2 |
| 178 | 0x6017cc | 0x6017d0 | 1 | 1 |
| 179 | 0x600e0c | 0x600e1c | 1 | 2 |
| 180 | 0x6017d4 | 0x6017d8 | 1 | 1 |
| 181 | 0x600e20 | 0x600e30 | 1 | 2 |
| 182 | 0x6017dc | 0x6017e0 | 1 | 1 |
| 183 | 0x600e34 | 0x600e44 | 1 | 2 |
| 184 | 0x6017e4 | 0x6017e8 | 1 | 1 |
| 185 | 0x600e48 | 0x600e58 | 1 | 2 |
| 186 | 0x6017ec | 0x6017f0 | 1 | 1 |
| 187 | 0x600e5c | 0x600e6c | 1 | 2 |
| 188 | 0x6017f4 | 0x6017f8 | 1 | 1 |
| 189 | 0x600e70 | 0x600e80 | 1 | 2 |
| 190 | 0x6017fc | 0x601800 | 1 | 1 |
| 191 | 0x600e84 | 0x600e94 | 1 | 2 |
| 192 | 0x601804 | 0x601808 | 1 | 1 |
| 193 | 0x600e98 | 0x600ea8 | 1 | 2 |
| 194 | 0x60180c | 0x601810 | 1 | 1 |
| 195 | 0x600eac | 0x600ebc | 1 | 2 |
| 196 | 0x601814 | 0x601818 | 1 | 1 |
| 197 | 0x600ec0 | 0x600ed0 | 1 | 2 |
| 198 | 0x60181c | 0x601820 | 1 | 1 |
| 199 | 0x600ed4 | 0x600ee4 | 1 | 2 |
| 200 | 0x601824 | 0x601828 | 1 | 1 |
| 201 | 0x600ee8 | 0x600ef8 | 1 | 2 |
| 202 | 0x60182c | 0x601830 | 1 | 1 |
| 203 | 0x600efc | 0x600f0c | 1 | 2 |
| 204 | 0x601834 | 0x601838 | 1 | 1 |
| 205 | 0x600f10 | 0x600f20 | 1 | 2 |
| 206 | 0x60183c | 0x601840 | 1 | 1 |
| 207 | 0x600f24 | 0x600f34 | 1 | 2 |
| 208 | 0x601844 | 0x601848 | 1 | 1 |
| 209 | 0x600f38 | 0x600f48 | 1 | 2 |
| 210 | 0x60184c | 0x601850 | 1 | 1 |
| 211 | 0x600f4c | 0x600f5c | 1 | 2 |
| 212 | 0x601854 | 0x601858 | 1 | 1 |
| 213 | 0x600f60 | 0x600f70 | 1 | 2 |
| 214 | 0x60185c | 0x601860 | 1 | 1 |
| 215 | 0x600f74 | 0x600f84 | 1 | 2 |
| 216 | 0x601864 | 0x601868 | 1 | 1 |
| 217 | 0x600f88 | 0x600f98 | 1 | 2 |
| 218 | 0x60186c | 0x601870 | 1 | 1 |
| 219 | 0x600f9c | 0x600fac | 1 | 2 |
| 220 | 0x601874 | 0x601878 | 1 | 1 |
| 221 | 0x600fb0 | 0x600fc0 | 1 | 2 |
| 222 | 0x60187c | 0x601880 | 1 | 1 |
| 223 | 0x600fc4 | 0x600fd4 | 1 | 2 |
| 224 | 0x601884 | 0x601888 | 1 | 1 |
| 225 | 0x600fd8 | 0x600fe8 | 1 | 2 |
| 226 | 0x60188c | 0x601890 | 1 | 1 |
| 227 | 0x600fec | 0x600ffc | 1 | 2 |
| 228 | 0x601894 | 0x601898 | 1 | 1 |
| 229 | 0x601000 | 0x601010 | 1 | 2 |
| 230 | 0x60189c | 0x6018a0 | 1 | 1 |
| 231 | 0x601014 | 0x601024 | 1 | 2 |
| 232 | 0x6018a4 | 0x6018a8 | 1 | 1 |
| 233 | 0x601028 | 0x601038 | 1 | 2 |
| 234 | 0x6018ac | 0x6018b0 | 1 | 1 |
| 235 | 0x60103c | 0x60104c | 1 | 2 |
| 236 | 0x6018b4 | 0x6018b8 | 1 | 1 |
| 237 | 0x601050 | 0x601060 | 1 | 2 |
| 238 | 0x6018bc | 0x6018c0 | 1 | 1 |
| 239 | 0x601064 | 0x601074 | 1 | 2 |
| 240 | 0x6018c4 | 0x6018c8 | 1 | 1 |
| 241 | 0x601078 | 0x601088 | 1 | 2 |
| 242 | 0x6018cc | 0x6018d0 | 1 | 1 |
| 243 | 0x60108c | 0x60109c | 1 | 2 |
| 244 | 0x6018d4 | 0x6018d8 | 1 | 1 |
| 245 | 0x6010a0 | 0x6010b0 | 1 | 2 |
| 246 | 0x6018dc | 0x6018e0 | 1 | 1 |
| 247 | 0x6010b4 | 0x6010c4 | 1 | 2 |
| 248 | 0x6018e4 | 0x6018e8 | 1 | 1 |
| 249 | 0x6010c8 | 0x6010d8 | 1 | 2 |
| 250 | 0x6018ec | 0x6018f0 | 1 | 1 |
| 251 | 0x6010dc | 0x6010ec | 1 | 2 |
| 252 | 0x6018f4 | 0x6018f8 | 1 | 1 |
| 253 | 0x6010f0 | 0x601100 | 1 | 2 |
| 254 | 0x6018fc | 0x601900 | 1 | 1 |
| 255 | 0x601104 | 0x601114 | 1 | 2 |
| 256 | 0x601904 | 0x601908 | 1 | 1 |
| 257 | 0x601118 | 0x601128 | 1 | 2 |
| 258 | 0x60190c | 0x601910 | 1 | 1 |
| 259 | 0x60112c | 0x60113c | 1 | 2 |
| 260 | 0x601914 | 0x601918 | 1 | 1 |
| 261 | 0x601140 | 0x601150 | 1 | 2 |
| 262 | 0x60191c | 0x601920 | 1 | 1 |
| 263 | 0x601154 | 0x601164 | 1 | 2 |
| 264 | 0x601924 | 0x601928 | 1 | 1 |
| 265 | 0x601168 | 0x601178 | 1 | 2 |
| 266 | 0x60192c | 0x601930 | 1 | 1 |
| 267 | 0x60117c | 0x60118c | 1 | 2 |
| 268 | 0x601934 | 0x601938 | 1 | 1 |
| 269 | 0x601190 | 0x6011a0 | 1 | 2 |
| 270 | 0x60193c | 0x601940 | 1 | 1 |
| 271 | 0x6011a4 | 0x6011b4 | 1 | 2 |
| 272 | 0x601944 | 0x601948 | 1 | 1 |
| 273 | 0x6011b8 | 0x6011c8 | 1 | 2 |
| 274 | 0x60194c | 0x601950 | 1 | 1 |
| 275 | 0x6011cc | 0x6011dc | 1 | 2 |
| 276 | 0x601954 | 0x601958 | 1 | 1 |
| 277 | 0x6011e0 | 0x6011f0 | 1 | 2 |
| 278 | 0x60195c | 0x601960 | 1 | 1 |
| 279 | 0x6011f4 | 0x601204 | 1 | 2 |
| 280 | 0x601964 | 0x601968 | 1 | 1 |
| 281 | 0x601208 | 0x601218 | 1 | 2 |
| 282 | 0x60196c | 0x601970 | 1 | 1 |
| 283 | 0x60121c | 0x60122c | 1 | 2 |
| 284 | 0x601974 | 0x601978 | 1 | 1 |
| 285 | 0x601230 | 0x601240 | 1 | 2 |
| 286 | 0x60197c | 0x601980 | 1 | 1 |
| 287 | 0x601244 | 0x601254 | 1 | 2 |
| 288 | 0x601984 | 0x601988 | 1 | 1 |
| 289 | 0x601258 | 0x601268 | 1 | 2 |
| 290 | 0x60198c | 0x601990 | 1 | 1 |
| 291 | 0x60126c | 0x60127c | 1 | 2 |
| 292 | 0x601994 | 0x601998 | 1 | 1 |
| 293 | 0x601280 | 0x601290 | 1 | 2 |
| 294 | 0x60199c | 0x6019a0 | 1 | 1 |
| 295 | 0x601294 | 0x6012a4 | 1 | 2 |
| 296 | 0x6019a4 | 0x6019a8 | 1 | 1 |
| 297 | 0x6012a8 | 0x6012b8 | 1 | 2 |
| 298 | 0x6019ac | 0x6019b0 | 1 | 1 |
| 299 | 0x6012bc | 0x6012cc | 1 | 2 |
| 300 | 0x6019b4 | 0x6019b8 | 1 | 1 |
| 301 | 0x6012d0 | 0x6012e0 | 1 | 2 |
| 302 | 0x6019bc | 0x6019c0 | 1 | 1 |
| 303 | 0x6012e4 | 0x6012f4 | 1 | 2 |
| 304 | 0x6019c4 | 0x6019c8 | 1 | 1 |
| 305 | 0x6012f8 | 0x601308 | 1 | 2 |
| 306 | 0x6019cc | 0x6019d0 | 1 | 1 |
| 307 | 0x60130c | 0x60131c | 1 | 2 |
| 308 | 0x6019d4 | 0x6019d8 | 1 | 1 |
| 309 | 0x601320 | 0x601330 | 1 | 2 |
| 310 | 0x6019dc | 0x6019e0 | 1 | 1 |
| 311 | 0x601334 | 0x601344 | 1 | 2 |
| 312 | 0x6019e4 | 0x6019e8 | 1 | 1 |
| 313 | 0x601348 | 0x601358 | 1 | 2 |
| 314 | 0x6019ec | 0x6019f0 | 1 | 1 |
| 315 | 0x60135c | 0x60136c | 1 | 2 |
| 316 | 0x6019f4 | 0x6019f8 | 1 | 1 |
| 317 | 0x601370 | 0x601380 | 1 | 2 |
| 318 | 0x6019fc | 0x601a00 | 1 | 1 |
| 319 | 0x601384 | 0x601394 | 1 | 2 |
| 320 | 0x601a04 | 0x601a08 | 1 | 1 |
| 321 | 0x601398 | 0x6013a8 | 1 | 2 |
| 322 | 0x601a0c | 0x601a10 | 1 | 1 |
| 323 | 0x6013ac | 0x6013bc | 1 | 2 |
| 324 | 0x601a14 | 0x601a18 | 1 | 1 |
| 325 | 0x6013c0 | 0x6013d0 | 1 | 2 |
| 326 | 0x601a1c | 0x601a20 | 1 | 1 |
| 327 | 0x6013d4 | 0x6013e4 | 1 | 2 |
| 328 | 0x601a24 | 0x601a28 | 1 | 1 |
| 329 | 0x6013e8 | 0x6013f8 | 1 | 2 |
| 330 | 0x601a2c | 0x601a30 | 1 | 1 |
| 331 | 0x6013fc | 0x60140c | 1 | 2 |
| 332 | 0x601a34 | 0x601a38 | 1 | 1 |
| 333 | 0x601410 | 0x601420 | 1 | 2 |
| 334 | 0x601a3c | 0x601a40 | 1 | 1 |
| 335 | 0x601424 | 0x601434 | 1 | 2 |
| 336 | 0x601a44 | 0x601a48 | 1 | 1 |
| 337 | 0x601438 | 0x601448 | 1 | 2 |
| 338 | 0x601a4c | 0x601a50 | 1 | 1 |
| 339 | 0x60144c | 0x60145c | 1 | 2 |
| 340 | 0x601a54 | 0x601a58 | 1 | 1 |
| 341 | 0x601460 | 0x601470 | 1 | 2 |
| 342 | 0x601a5c | 0x601a60 | 1 | 1 |
| 343 | 0x601474 | 0x601484 | 1 | 2 |
| 344 | 0x601a64 | 0x601a68 | 1 | 1 |
| 345 | 0x601488 | 0x601498 | 1 | 2 |
| 346 | 0x601a6c | 0x601a70 | 1 | 1 |
| 347 | 0x60149c | 0x6014ac | 1 | 2 |
| 348 | 0x601a74 | 0x601a78 | 1 | 1 |
| 349 | 0x6014b0 | 0x6014c0 | 1 | 2 |
| 350 | 0x601a7c | 0x601a80 | 1 | 1 |
| 351 | 0x6014c4 | 0x6014d4 | 1 | 2 |
| 352 | 0x601a84 | 0x601a88 | 1 | 1 |
| 353 | 0x6014d8 | 0x6014e8 | 1 | 2 |
| 354 | 0x601a8c | 0x601a8c | 1 | 1 |
| 355 | 0x6014ec | 0x601504 | 1 | 2 |
| 356 | 0x601504 | 0x601504 | 1 | 1 |
| 357 | 0x601a90 | 0x601a98 | 180 | 0 |

## Assembly CFG

**Basic Blocks:** 357 | **Edges:** 534

```mermaid
flowchart TD
    BB0["Block 0\n0x6006f4\n0x600717"]
    BB1["Block 1\n0x600718\n0x60072b"]
    BB2["Block 2\n0x60072c\n0x60073f"]
    BB3["Block 3\n0x600740\n0x600753"]
    BB4["Block 4\n0x600754\n0x600767"]
    BB5["Block 5\n0x600768\n0x60077b"]
    BB6["Block 6\n0x60077c\n0x60078f"]
    BB7["Block 7\n0x600790\n0x6007a3"]
    BB8["Block 8\n0x6007a4\n0x6007b7"]
    BB9["Block 9\n0x6007b8\n0x6007cb"]
    BB10["Block 10\n0x6007cc\n0x6007df"]
    BB11["Block 11\n0x6007e0\n0x6007f3"]
    BB12["Block 12\n0x6007f4\n0x600807"]
    BB13["Block 13\n0x600808\n0x60081b"]
    BB14["Block 14\n0x60081c\n0x60082f"]
    BB15["Block 15\n0x600830\n0x600843"]
    BB16["Block 16\n0x600844\n0x600857"]
    BB17["Block 17\n0x600858\n0x60086b"]
    BB18["Block 18\n0x60086c\n0x60087f"]
    BB19["Block 19\n0x600880\n0x600893"]
    BB20["Block 20\n0x600894\n0x6008a7"]
    BB21["Block 21\n0x6008a8\n0x6008bb"]
    BB22["Block 22\n0x6008bc\n0x6008cf"]
    BB23["Block 23\n0x6008d0\n0x6008e3"]
    BB24["Block 24\n0x6008e4\n0x6008f7"]
    BB25["Block 25\n0x6008f8\n0x60090b"]
    BB26["Block 26\n0x60090c\n0x60091f"]
    BB27["Block 27\n0x600920\n0x600933"]
    BB28["Block 28\n0x600934\n0x600947"]
    BB29["Block 29\n0x600948\n0x60095b"]
    BB30["Block 30\n0x60095c\n0x60096f"]
    BB31["Block 31\n0x600970\n0x600983"]
    BB32["Block 32\n0x600984\n0x600997"]
    BB33["Block 33\n0x600998\n0x6009ab"]
    BB34["Block 34\n0x6009ac\n0x6009bf"]
    BB35["Block 35\n0x6009c0\n0x6009d3"]
    BB36["Block 36\n0x6009d4\n0x6009e7"]
    BB37["Block 37\n0x6009e8\n0x6009fb"]
    BB38["Block 38\n0x6009fc\n0x600a0f"]
    BB39["Block 39\n0x600a10\n0x600a23"]
    BB40["Block 40\n0x600a24\n0x600a37"]
    BB41["Block 41\n0x600a38\n0x600a4b"]
    BB42["Block 42\n0x600a4c\n0x600a5f"]
    BB43["Block 43\n0x600a60\n0x600a73"]
    BB44["Block 44\n0x600a74\n0x600a87"]
    BB45["Block 45\n0x600a88\n0x600a9b"]
    BB46["Block 46\n0x600a9c\n0x600aaf"]
    BB47["Block 47\n0x600ab0\n0x600ac3"]
    BB48["Block 48\n0x600ac4\n0x600ad7"]
    BB49["Block 49\n0x600ad8\n0x600aeb"]
    BB50["Block 50\n0x600aec\n0x600aff"]
    BB51["Block 51\n0x600b00\n0x600b13"]
    BB52["Block 52\n0x600b14\n0x600b27"]
    BB53["Block 53\n0x600b28\n0x600b3b"]
    BB54["Block 54\n0x600b3c\n0x600b4f"]
    BB55["Block 55\n0x600b50\n0x600b63"]
    BB56["Block 56\n0x600b64\n0x600b77"]
    BB57["Block 57\n0x600b78\n0x600b8b"]
    BB58["Block 58\n0x600b8c\n0x600b9f"]
    BB59["Block 59\n0x600ba0\n0x600bb3"]
    BB60["Block 60\n0x600bb4\n0x600bc7"]
    BB61["Block 61\n0x600bc8\n0x600bdb"]
    BB62["Block 62\n0x600bdc\n0x600bef"]
    BB63["Block 63\n0x600bf0\n0x600c03"]
    BB64["Block 64\n0x600c04\n0x600c17"]
    BB65["Block 65\n0x600c18\n0x600c2b"]
    BB66["Block 66\n0x600c2c\n0x600c3f"]
    BB67["Block 67\n0x600c40\n0x600c53"]
    BB68["Block 68\n0x600c54\n0x600c67"]
    BB69["Block 69\n0x600c68\n0x600c7b"]
    BB70["Block 70\n0x600c7c\n0x600c8f"]
    BB71["Block 71\n0x600c90\n0x600ca3"]
    BB72["Block 72\n0x600ca4\n0x600cb7"]
    BB73["Block 73\n0x600cb8\n0x600ccb"]
    BB74["Block 74\n0x600ccc\n0x600cdf"]
    BB75["Block 75\n0x600ce0\n0x600cf3"]
    BB76["Block 76\n0x600cf4\n0x600d07"]
    BB77["Block 77\n0x600d08\n0x600d1b"]
    BB78["Block 78\n0x600d1c\n0x600d2f"]
    BB79["Block 79\n0x600d30\n0x600d43"]
    BB80["Block 80\n0x600d44\n0x600d57"]
    BB81["Block 81\n0x600d58\n0x600d6b"]
    BB82["Block 82\n0x600d6c\n0x600d7f"]
    BB83["Block 83\n0x600d80\n0x600d93"]
    BB84["Block 84\n0x600d94\n0x600da7"]
    BB85["Block 85\n0x600da8\n0x600dbb"]
    BB86["Block 86\n0x600dbc\n0x600dcf"]
    BB87["Block 87\n0x600dd0\n0x600de3"]
    BB88["Block 88\n0x600de4\n0x600df7"]
    BB89["Block 89\n0x600df8\n0x600e0b"]
    BB90["Block 90\n0x600e0c\n0x600e1f"]
    BB91["Block 91\n0x600e20\n0x600e33"]
    BB92["Block 92\n0x600e34\n0x600e47"]
    BB93["Block 93\n0x600e48\n0x600e5b"]
    BB94["Block 94\n0x600e5c\n0x600e6f"]
    BB95["Block 95\n0x600e70\n0x600e83"]
    BB96["Block 96\n0x600e84\n0x600e97"]
    BB97["Block 97\n0x600e98\n0x600eab"]
    BB98["Block 98\n0x600eac\n0x600ebf"]
    BB99["Block 99\n0x600ec0\n0x600ed3"]
    BB100["Block 100\n0x600ed4\n0x600ee7"]
    BB101["Block 101\n0x600ee8\n0x600efb"]
    BB102["Block 102\n0x600efc\n0x600f0f"]
    BB103["Block 103\n0x600f10\n0x600f23"]
    BB104["Block 104\n0x600f24\n0x600f37"]
    BB105["Block 105\n0x600f38\n0x600f4b"]
    BB106["Block 106\n0x600f4c\n0x600f5f"]
    BB107["Block 107\n0x600f60\n0x600f73"]
    BB108["Block 108\n0x600f74\n0x600f87"]
    BB109["Block 109\n0x600f88\n0x600f9b"]
    BB110["Block 110\n0x600f9c\n0x600faf"]
    BB111["Block 111\n0x600fb0\n0x600fc3"]
    BB112["Block 112\n0x600fc4\n0x600fd7"]
    BB113["Block 113\n0x600fd8\n0x600feb"]
    BB114["Block 114\n0x600fec\n0x600fff"]
    BB115["Block 115\n0x601000\n0x601013"]
    BB116["Block 116\n0x601014\n0x601027"]
    BB117["Block 117\n0x601028\n0x60103b"]
    BB118["Block 118\n0x60103c\n0x60104f"]
    BB119["Block 119\n0x601050\n0x601063"]
    BB120["Block 120\n0x601064\n0x601077"]
    BB121["Block 121\n0x601078\n0x60108b"]
    BB122["Block 122\n0x60108c\n0x60109f"]
    BB123["Block 123\n0x6010a0\n0x6010b3"]
    BB124["Block 124\n0x6010b4\n0x6010c7"]
    BB125["Block 125\n0x6010c8\n0x6010db"]
    BB126["Block 126\n0x6010dc\n0x6010ef"]
    BB127["Block 127\n0x6010f0\n0x601103"]
    BB128["Block 128\n0x601104\n0x601117"]
    BB129["Block 129\n0x601118\n0x60112b"]
    BB130["Block 130\n0x60112c\n0x60113f"]
    BB131["Block 131\n0x601140\n0x601153"]
    BB132["Block 132\n0x601154\n0x601167"]
    BB133["Block 133\n0x601168\n0x60117b"]
    BB134["Block 134\n0x60117c\n0x60118f"]
    BB135["Block 135\n0x601190\n0x6011a3"]
    BB136["Block 136\n0x6011a4\n0x6011b7"]
    BB137["Block 137\n0x6011b8\n0x6011cb"]
    BB138["Block 138\n0x6011cc\n0x6011df"]
    BB139["Block 139\n0x6011e0\n0x6011f3"]
    BB140["Block 140\n0x6011f4\n0x601207"]
    BB141["Block 141\n0x601208\n0x60121b"]
    BB142["Block 142\n0x60121c\n0x60122f"]
    BB143["Block 143\n0x601230\n0x601243"]
    BB144["Block 144\n0x601244\n0x601257"]
    BB145["Block 145\n0x601258\n0x60126b"]
    BB146["Block 146\n0x60126c\n0x60127f"]
    BB147["Block 147\n0x601280\n0x601293"]
    BB148["Block 148\n0x601294\n0x6012a7"]
    BB149["Block 149\n0x6012a8\n0x6012bb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 207 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6006f4 | 0x600717 | 9 |
| 1 | 0x600718 | 0x60072b | 5 |
| 2 | 0x60072c | 0x60073f | 5 |
| 3 | 0x600740 | 0x600753 | 5 |
| 4 | 0x600754 | 0x600767 | 5 |
| 5 | 0x600768 | 0x60077b | 5 |
| 6 | 0x60077c | 0x60078f | 5 |
| 7 | 0x600790 | 0x6007a3 | 5 |
| 8 | 0x6007a4 | 0x6007b7 | 5 |
| 9 | 0x6007b8 | 0x6007cb | 5 |
| 10 | 0x6007cc | 0x6007df | 5 |
| 11 | 0x6007e0 | 0x6007f3 | 5 |
| 12 | 0x6007f4 | 0x600807 | 5 |
| 13 | 0x600808 | 0x60081b | 5 |
| 14 | 0x60081c | 0x60082f | 5 |
| 15 | 0x600830 | 0x600843 | 5 |
| 16 | 0x600844 | 0x600857 | 5 |
| 17 | 0x600858 | 0x60086b | 5 |
| 18 | 0x60086c | 0x60087f | 5 |
| 19 | 0x600880 | 0x600893 | 5 |
| 20 | 0x600894 | 0x6008a7 | 5 |
| 21 | 0x6008a8 | 0x6008bb | 5 |
| 22 | 0x6008bc | 0x6008cf | 5 |
| 23 | 0x6008d0 | 0x6008e3 | 5 |
| 24 | 0x6008e4 | 0x6008f7 | 5 |
| 25 | 0x6008f8 | 0x60090b | 5 |
| 26 | 0x60090c | 0x60091f | 5 |
| 27 | 0x600920 | 0x600933 | 5 |
| 28 | 0x600934 | 0x600947 | 5 |
| 29 | 0x600948 | 0x60095b | 5 |
| 30 | 0x60095c | 0x60096f | 5 |
| 31 | 0x600970 | 0x600983 | 5 |
| 32 | 0x600984 | 0x600997 | 5 |
| 33 | 0x600998 | 0x6009ab | 5 |
| 34 | 0x6009ac | 0x6009bf | 5 |
| 35 | 0x6009c0 | 0x6009d3 | 5 |
| 36 | 0x6009d4 | 0x6009e7 | 5 |
| 37 | 0x6009e8 | 0x6009fb | 5 |
| 38 | 0x6009fc | 0x600a0f | 5 |
| 39 | 0x600a10 | 0x600a23 | 5 |
| 40 | 0x600a24 | 0x600a37 | 5 |
| 41 | 0x600a38 | 0x600a4b | 5 |
| 42 | 0x600a4c | 0x600a5f | 5 |
| 43 | 0x600a60 | 0x600a73 | 5 |
| 44 | 0x600a74 | 0x600a87 | 5 |
| 45 | 0x600a88 | 0x600a9b | 5 |
| 46 | 0x600a9c | 0x600aaf | 5 |
| 47 | 0x600ab0 | 0x600ac3 | 5 |
| 48 | 0x600ac4 | 0x600ad7 | 5 |
| 49 | 0x600ad8 | 0x600aeb | 5 |
| 50 | 0x600aec | 0x600aff | 5 |
| 51 | 0x600b00 | 0x600b13 | 5 |
| 52 | 0x600b14 | 0x600b27 | 5 |
| 53 | 0x600b28 | 0x600b3b | 5 |
| 54 | 0x600b3c | 0x600b4f | 5 |
| 55 | 0x600b50 | 0x600b63 | 5 |
| 56 | 0x600b64 | 0x600b77 | 5 |
| 57 | 0x600b78 | 0x600b8b | 5 |
| 58 | 0x600b8c | 0x600b9f | 5 |
| 59 | 0x600ba0 | 0x600bb3 | 5 |
| 60 | 0x600bb4 | 0x600bc7 | 5 |
| 61 | 0x600bc8 | 0x600bdb | 5 |
| 62 | 0x600bdc | 0x600bef | 5 |
| 63 | 0x600bf0 | 0x600c03 | 5 |
| 64 | 0x600c04 | 0x600c17 | 5 |
| 65 | 0x600c18 | 0x600c2b | 5 |
| 66 | 0x600c2c | 0x600c3f | 5 |
| 67 | 0x600c40 | 0x600c53 | 5 |
| 68 | 0x600c54 | 0x600c67 | 5 |
| 69 | 0x600c68 | 0x600c7b | 5 |
| 70 | 0x600c7c | 0x600c8f | 5 |
| 71 | 0x600c90 | 0x600ca3 | 5 |
| 72 | 0x600ca4 | 0x600cb7 | 5 |
| 73 | 0x600cb8 | 0x600ccb | 5 |
| 74 | 0x600ccc | 0x600cdf | 5 |
| 75 | 0x600ce0 | 0x600cf3 | 5 |
| 76 | 0x600cf4 | 0x600d07 | 5 |
| 77 | 0x600d08 | 0x600d1b | 5 |
| 78 | 0x600d1c | 0x600d2f | 5 |
| 79 | 0x600d30 | 0x600d43 | 5 |
| 80 | 0x600d44 | 0x600d57 | 5 |
| 81 | 0x600d58 | 0x600d6b | 5 |
| 82 | 0x600d6c | 0x600d7f | 5 |
| 83 | 0x600d80 | 0x600d93 | 5 |
| 84 | 0x600d94 | 0x600da7 | 5 |
| 85 | 0x600da8 | 0x600dbb | 5 |
| 86 | 0x600dbc | 0x600dcf | 5 |
| 87 | 0x600dd0 | 0x600de3 | 5 |
| 88 | 0x600de4 | 0x600df7 | 5 |
| 89 | 0x600df8 | 0x600e0b | 5 |
| 90 | 0x600e0c | 0x600e1f | 5 |
| 91 | 0x600e20 | 0x600e33 | 5 |
| 92 | 0x600e34 | 0x600e47 | 5 |
| 93 | 0x600e48 | 0x600e5b | 5 |
| 94 | 0x600e5c | 0x600e6f | 5 |
| 95 | 0x600e70 | 0x600e83 | 5 |
| 96 | 0x600e84 | 0x600e97 | 5 |
| 97 | 0x600e98 | 0x600eab | 5 |
| 98 | 0x600eac | 0x600ebf | 5 |
| 99 | 0x600ec0 | 0x600ed3 | 5 |
| 100 | 0x600ed4 | 0x600ee7 | 5 |
| 101 | 0x600ee8 | 0x600efb | 5 |
| 102 | 0x600efc | 0x600f0f | 5 |
| 103 | 0x600f10 | 0x600f23 | 5 |
| 104 | 0x600f24 | 0x600f37 | 5 |
| 105 | 0x600f38 | 0x600f4b | 5 |
| 106 | 0x600f4c | 0x600f5f | 5 |
| 107 | 0x600f60 | 0x600f73 | 5 |
| 108 | 0x600f74 | 0x600f87 | 5 |
| 109 | 0x600f88 | 0x600f9b | 5 |
| 110 | 0x600f9c | 0x600faf | 5 |
| 111 | 0x600fb0 | 0x600fc3 | 5 |
| 112 | 0x600fc4 | 0x600fd7 | 5 |
| 113 | 0x600fd8 | 0x600feb | 5 |
| 114 | 0x600fec | 0x600fff | 5 |
| 115 | 0x601000 | 0x601013 | 5 |
| 116 | 0x601014 | 0x601027 | 5 |
| 117 | 0x601028 | 0x60103b | 5 |
| 118 | 0x60103c | 0x60104f | 5 |
| 119 | 0x601050 | 0x601063 | 5 |
| 120 | 0x601064 | 0x601077 | 5 |
| 121 | 0x601078 | 0x60108b | 5 |
| 122 | 0x60108c | 0x60109f | 5 |
| 123 | 0x6010a0 | 0x6010b3 | 5 |
| 124 | 0x6010b4 | 0x6010c7 | 5 |
| 125 | 0x6010c8 | 0x6010db | 5 |
| 126 | 0x6010dc | 0x6010ef | 5 |
| 127 | 0x6010f0 | 0x601103 | 5 |
| 128 | 0x601104 | 0x601117 | 5 |
| 129 | 0x601118 | 0x60112b | 5 |
| 130 | 0x60112c | 0x60113f | 5 |
| 131 | 0x601140 | 0x601153 | 5 |
| 132 | 0x601154 | 0x601167 | 5 |
| 133 | 0x601168 | 0x60117b | 5 |
| 134 | 0x60117c | 0x60118f | 5 |
| 135 | 0x601190 | 0x6011a3 | 5 |
| 136 | 0x6011a4 | 0x6011b7 | 5 |
| 137 | 0x6011b8 | 0x6011cb | 5 |
| 138 | 0x6011cc | 0x6011df | 5 |
| 139 | 0x6011e0 | 0x6011f3 | 5 |
| 140 | 0x6011f4 | 0x601207 | 5 |
| 141 | 0x601208 | 0x60121b | 5 |
| 142 | 0x60121c | 0x60122f | 5 |
| 143 | 0x601230 | 0x601243 | 5 |
| 144 | 0x601244 | 0x601257 | 5 |
| 145 | 0x601258 | 0x60126b | 5 |
| 146 | 0x60126c | 0x60127f | 5 |
| 147 | 0x601280 | 0x601293 | 5 |
| 148 | 0x601294 | 0x6012a7 | 5 |
| 149 | 0x6012a8 | 0x6012bb | 5 |
| 150 | 0x6012bc | 0x6012cf | 5 |
| 151 | 0x6012d0 | 0x6012e3 | 5 |
| 152 | 0x6012e4 | 0x6012f7 | 5 |
| 153 | 0x6012f8 | 0x60130b | 5 |
| 154 | 0x60130c | 0x60131f | 5 |
| 155 | 0x601320 | 0x601333 | 5 |
| 156 | 0x601334 | 0x601347 | 5 |
| 157 | 0x601348 | 0x60135b | 5 |
| 158 | 0x60135c | 0x60136f | 5 |
| 159 | 0x601370 | 0x601383 | 5 |
| 160 | 0x601384 | 0x601397 | 5 |
| 161 | 0x601398 | 0x6013ab | 5 |
| 162 | 0x6013ac | 0x6013bf | 5 |
| 163 | 0x6013c0 | 0x6013d3 | 5 |
| 164 | 0x6013d4 | 0x6013e7 | 5 |
| 165 | 0x6013e8 | 0x6013fb | 5 |
| 166 | 0x6013fc | 0x60140f | 5 |
| 167 | 0x601410 | 0x601423 | 5 |
| 168 | 0x601424 | 0x601437 | 5 |
| 169 | 0x601438 | 0x60144b | 5 |
| 170 | 0x60144c | 0x60145f | 5 |
| 171 | 0x601460 | 0x601473 | 5 |
| 172 | 0x601474 | 0x601487 | 5 |
| 173 | 0x601488 | 0x60149b | 5 |
| 174 | 0x60149c | 0x6014af | 5 |
| 175 | 0x6014b0 | 0x6014c3 | 5 |
| 176 | 0x6014c4 | 0x6014d7 | 5 |
| 177 | 0x6014d8 | 0x6014eb | 5 |
| 178 | 0x6014ec | 0x60150b | 8 |
| 179 | 0x60150c | 0x601513 | 2 |
| 180 | 0x601514 | 0x60151b | 2 |
| 181 | 0x60151c | 0x601523 | 2 |
| 182 | 0x601524 | 0x60152b | 2 |
| 183 | 0x60152c | 0x601533 | 2 |
| 184 | 0x601534 | 0x60153b | 2 |
| 185 | 0x60153c | 0x601543 | 2 |
| 186 | 0x601544 | 0x60154b | 2 |
| 187 | 0x60154c | 0x601553 | 2 |
| 188 | 0x601554 | 0x60155b | 2 |
| 189 | 0x60155c | 0x601563 | 2 |
| 190 | 0x601564 | 0x60156b | 2 |
| 191 | 0x60156c | 0x601573 | 2 |
| 192 | 0x601574 | 0x60157b | 2 |
| 193 | 0x60157c | 0x601583 | 2 |
| 194 | 0x601584 | 0x60158b | 2 |
| 195 | 0x60158c | 0x601593 | 2 |
| 196 | 0x601594 | 0x60159b | 2 |
| 197 | 0x60159c | 0x6015a3 | 2 |
| 198 | 0x6015a4 | 0x6015ab | 2 |
| 199 | 0x6015ac | 0x6015b3 | 2 |
| 200 | 0x6015b4 | 0x6015bb | 2 |
| 201 | 0x6015bc | 0x6015c3 | 2 |
| 202 | 0x6015c4 | 0x6015cb | 2 |
| 203 | 0x6015cc | 0x6015d3 | 2 |
| 204 | 0x6015d4 | 0x6015db | 2 |
| 205 | 0x6015dc | 0x6015e3 | 2 |
| 206 | 0x6015e4 | 0x6015eb | 2 |
| 207 | 0x6015ec | 0x6015f3 | 2 |
| 208 | 0x6015f4 | 0x6015fb | 2 |
| 209 | 0x6015fc | 0x601603 | 2 |
| 210 | 0x601604 | 0x60160b | 2 |
| 211 | 0x60160c | 0x601613 | 2 |
| 212 | 0x601614 | 0x60161b | 2 |
| 213 | 0x60161c | 0x601623 | 2 |
| 214 | 0x601624 | 0x60162b | 2 |
| 215 | 0x60162c | 0x601633 | 2 |
| 216 | 0x601634 | 0x60163b | 2 |
| 217 | 0x60163c | 0x601643 | 2 |
| 218 | 0x601644 | 0x60164b | 2 |
| 219 | 0x60164c | 0x601653 | 2 |
| 220 | 0x601654 | 0x60165b | 2 |
| 221 | 0x60165c | 0x601663 | 2 |
| 222 | 0x601664 | 0x60166b | 2 |
| 223 | 0x60166c | 0x601673 | 2 |
| 224 | 0x601674 | 0x60167b | 2 |
| 225 | 0x60167c | 0x601683 | 2 |
| 226 | 0x601684 | 0x60168b | 2 |
| 227 | 0x60168c | 0x601693 | 2 |
| 228 | 0x601694 | 0x60169b | 2 |
| 229 | 0x60169c | 0x6016a3 | 2 |
| 230 | 0x6016a4 | 0x6016ab | 2 |
| 231 | 0x6016ac | 0x6016b3 | 2 |
| 232 | 0x6016b4 | 0x6016bb | 2 |
| 233 | 0x6016bc | 0x6016c3 | 2 |
| 234 | 0x6016c4 | 0x6016cb | 2 |
| 235 | 0x6016cc | 0x6016d3 | 2 |
| 236 | 0x6016d4 | 0x6016db | 2 |
| 237 | 0x6016dc | 0x6016e3 | 2 |
| 238 | 0x6016e4 | 0x6016eb | 2 |
| 239 | 0x6016ec | 0x6016f3 | 2 |
| 240 | 0x6016f4 | 0x6016fb | 2 |
| 241 | 0x6016fc | 0x601703 | 2 |
| 242 | 0x601704 | 0x60170b | 2 |
| 243 | 0x60170c | 0x601713 | 2 |
| 244 | 0x601714 | 0x60171b | 2 |
| 245 | 0x60171c | 0x601723 | 2 |
| 246 | 0x601724 | 0x60172b | 2 |
| 247 | 0x60172c | 0x601733 | 2 |
| 248 | 0x601734 | 0x60173b | 2 |
| 249 | 0x60173c | 0x601743 | 2 |
| 250 | 0x601744 | 0x60174b | 2 |
| 251 | 0x60174c | 0x601753 | 2 |
| 252 | 0x601754 | 0x60175b | 2 |
| 253 | 0x60175c | 0x601763 | 2 |
| 254 | 0x601764 | 0x60176b | 2 |
| 255 | 0x60176c | 0x601773 | 2 |
| 256 | 0x601774 | 0x60177b | 2 |
| 257 | 0x60177c | 0x601783 | 2 |
| 258 | 0x601784 | 0x60178b | 2 |
| 259 | 0x60178c | 0x601793 | 2 |
| 260 | 0x601794 | 0x60179b | 2 |
| 261 | 0x60179c | 0x6017a3 | 2 |
| 262 | 0x6017a4 | 0x6017ab | 2 |
| 263 | 0x6017ac | 0x6017b3 | 2 |
| 264 | 0x6017b4 | 0x6017bb | 2 |
| 265 | 0x6017bc | 0x6017c3 | 2 |
| 266 | 0x6017c4 | 0x6017cb | 2 |
| 267 | 0x6017cc | 0x6017d3 | 2 |
| 268 | 0x6017d4 | 0x6017db | 2 |
| 269 | 0x6017dc | 0x6017e3 | 2 |
| 270 | 0x6017e4 | 0x6017eb | 2 |
| 271 | 0x6017ec | 0x6017f3 | 2 |
| 272 | 0x6017f4 | 0x6017fb | 2 |
| 273 | 0x6017fc | 0x601803 | 2 |
| 274 | 0x601804 | 0x60180b | 2 |
| 275 | 0x60180c | 0x601813 | 2 |
| 276 | 0x601814 | 0x60181b | 2 |
| 277 | 0x60181c | 0x601823 | 2 |
| 278 | 0x601824 | 0x60182b | 2 |
| 279 | 0x60182c | 0x601833 | 2 |
| 280 | 0x601834 | 0x60183b | 2 |
| 281 | 0x60183c | 0x601843 | 2 |
| 282 | 0x601844 | 0x60184b | 2 |
| 283 | 0x60184c | 0x601853 | 2 |
| 284 | 0x601854 | 0x60185b | 2 |
| 285 | 0x60185c | 0x601863 | 2 |
| 286 | 0x601864 | 0x60186b | 2 |
| 287 | 0x60186c | 0x601873 | 2 |
| 288 | 0x601874 | 0x60187b | 2 |
| 289 | 0x60187c | 0x601883 | 2 |
| 290 | 0x601884 | 0x60188b | 2 |
| 291 | 0x60188c | 0x601893 | 2 |
| 292 | 0x601894 | 0x60189b | 2 |
| 293 | 0x60189c | 0x6018a3 | 2 |
| 294 | 0x6018a4 | 0x6018ab | 2 |
| 295 | 0x6018ac | 0x6018b3 | 2 |
| 296 | 0x6018b4 | 0x6018bb | 2 |
| 297 | 0x6018bc | 0x6018c3 | 2 |
| 298 | 0x6018c4 | 0x6018cb | 2 |
| 299 | 0x6018cc | 0x6018d3 | 2 |
| 300 | 0x6018d4 | 0x6018db | 2 |
| 301 | 0x6018dc | 0x6018e3 | 2 |
| 302 | 0x6018e4 | 0x6018eb | 2 |
| 303 | 0x6018ec | 0x6018f3 | 2 |
| 304 | 0x6018f4 | 0x6018fb | 2 |
| 305 | 0x6018fc | 0x601903 | 2 |
| 306 | 0x601904 | 0x60190b | 2 |
| 307 | 0x60190c | 0x601913 | 2 |
| 308 | 0x601914 | 0x60191b | 2 |
| 309 | 0x60191c | 0x601923 | 2 |
| 310 | 0x601924 | 0x60192b | 2 |
| 311 | 0x60192c | 0x601933 | 2 |
| 312 | 0x601934 | 0x60193b | 2 |
| 313 | 0x60193c | 0x601943 | 2 |
| 314 | 0x601944 | 0x60194b | 2 |
| 315 | 0x60194c | 0x601953 | 2 |
| 316 | 0x601954 | 0x60195b | 2 |
| 317 | 0x60195c | 0x601963 | 2 |
| 318 | 0x601964 | 0x60196b | 2 |
| 319 | 0x60196c | 0x601973 | 2 |
| 320 | 0x601974 | 0x60197b | 2 |
| 321 | 0x60197c | 0x601983 | 2 |
| 322 | 0x601984 | 0x60198b | 2 |
| 323 | 0x60198c | 0x601993 | 2 |
| 324 | 0x601994 | 0x60199b | 2 |
| 325 | 0x60199c | 0x6019a3 | 2 |
| 326 | 0x6019a4 | 0x6019ab | 2 |
| 327 | 0x6019ac | 0x6019b3 | 2 |
| 328 | 0x6019b4 | 0x6019bb | 2 |
| 329 | 0x6019bc | 0x6019c3 | 2 |
| 330 | 0x6019c4 | 0x6019cb | 2 |
| 331 | 0x6019cc | 0x6019d3 | 2 |
| 332 | 0x6019d4 | 0x6019db | 2 |
| 333 | 0x6019dc | 0x6019e3 | 2 |
| 334 | 0x6019e4 | 0x6019eb | 2 |
| 335 | 0x6019ec | 0x6019f3 | 2 |
| 336 | 0x6019f4 | 0x6019fb | 2 |
| 337 | 0x6019fc | 0x601a03 | 2 |
| 338 | 0x601a04 | 0x601a0b | 2 |
| 339 | 0x601a0c | 0x601a13 | 2 |
| 340 | 0x601a14 | 0x601a1b | 2 |
| 341 | 0x601a1c | 0x601a23 | 2 |
| 342 | 0x601a24 | 0x601a2b | 2 |
| 343 | 0x601a2c | 0x601a33 | 2 |
| 344 | 0x601a34 | 0x601a3b | 2 |
| 345 | 0x601a3c | 0x601a43 | 2 |
| 346 | 0x601a44 | 0x601a4b | 2 |
| 347 | 0x601a4c | 0x601a53 | 2 |
| 348 | 0x601a54 | 0x601a5b | 2 |
| 349 | 0x601a5c | 0x601a63 | 2 |
| 350 | 0x601a64 | 0x601a6b | 2 |
| 351 | 0x601a6c | 0x601a73 | 2 |
| 352 | 0x601a74 | 0x601a7b | 2 |
| 353 | 0x601a7c | 0x601a83 | 2 |
| 354 | 0x601a84 | 0x601a8b | 2 |
| 355 | 0x601a8c | 0x601a8f | 1 |
| 356 | 0x601a90 | 0x601a9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 101 | 103 |
| 103 | 104 |
| 103 | 105 |
| 105 | 106 |
| 105 | 107 |
| 107 | 108 |
| 107 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 115 | 117 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 119 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 125 | 127 |
| 127 | 128 |
| 127 | 129 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 133 | 135 |
| 135 | 136 |
| 135 | 137 |
| 137 | 138 |
| 137 | 139 |
| 139 | 140 |
| 139 | 141 |
| 141 | 142 |
| 141 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 145 | 147 |
| 147 | 148 |
| 147 | 149 |
| 149 | 150 |
| 149 | 151 |
| 151 | 152 |
| 151 | 153 |
| 153 | 154 |
| 153 | 155 |
| 155 | 156 |
| 155 | 157 |
| 157 | 158 |
| 157 | 159 |
| 159 | 160 |
| 159 | 161 |
| 161 | 162 |
| 161 | 163 |
| 163 | 164 |
| 163 | 165 |
| 165 | 166 |
| 165 | 167 |
| 167 | 168 |
| 167 | 169 |
| 169 | 170 |
| 169 | 171 |
| 171 | 172 |
| 171 | 173 |
| 173 | 174 |
| 173 | 175 |
| 175 | 176 |
| 175 | 177 |
| 177 | 178 |
| 177 | 179 |
| 179 | 180 |
| 179 | 181 |
| 181 | 182 |
| 181 | 183 |
| 183 | 184 |
| 183 | 185 |
| 185 | 186 |
| 185 | 187 |
| 187 | 188 |
| 187 | 189 |
| 189 | 190 |
| 189 | 191 |
| 191 | 192 |
| 191 | 193 |
| 193 | 194 |
| 193 | 195 |
| 195 | 196 |
| 195 | 197 |
| 197 | 198 |
| 197 | 199 |
| 199 | 200 |
| 199 | 201 |
| 201 | 202 |
| 201 | 203 |
| 203 | 204 |
| 203 | 205 |
| 205 | 206 |
| 205 | 207 |
| 207 | 208 |
| 207 | 209 |
| 209 | 210 |
| 209 | 211 |
| 211 | 212 |
| 211 | 213 |
| 213 | 214 |
| 213 | 215 |
| 215 | 216 |
| 215 | 217 |
| 217 | 218 |
| 217 | 219 |
| 219 | 220 |
| 219 | 221 |
| 221 | 222 |
| 221 | 223 |
| 223 | 224 |
| 223 | 225 |
| 225 | 226 |
| 225 | 227 |
| 227 | 228 |
| 227 | 229 |
| 229 | 230 |
| 229 | 231 |
| 231 | 232 |
| 231 | 233 |
| 233 | 234 |
| 233 | 235 |
| 235 | 236 |
| 235 | 237 |
| 237 | 238 |
| 237 | 239 |
| 239 | 240 |
| 239 | 241 |
| 241 | 242 |
| 241 | 243 |
| 243 | 244 |
| 243 | 245 |
| 245 | 246 |
| 245 | 247 |
| 247 | 248 |
| 247 | 249 |
| 249 | 250 |
| 249 | 251 |
| 251 | 252 |
| 251 | 253 |
| 253 | 254 |
| 253 | 255 |
| 255 | 256 |
| 255 | 257 |
| 257 | 258 |
| 257 | 259 |
| 259 | 260 |
| 259 | 261 |
| 261 | 262 |
| 261 | 263 |
| 263 | 264 |
| 263 | 265 |
| 265 | 266 |
| 265 | 267 |
| 267 | 268 |
| 267 | 269 |
| 269 | 270 |
| 269 | 271 |
| 271 | 272 |
| 271 | 273 |
| 273 | 274 |
| 273 | 275 |
| 275 | 276 |
| 275 | 277 |
| 277 | 278 |
| 277 | 279 |
| 279 | 280 |
| 279 | 281 |
| 281 | 282 |
| 281 | 283 |
| 283 | 284 |
| 283 | 285 |
| 285 | 286 |
| 285 | 287 |
| 287 | 288 |
| 287 | 289 |
| 289 | 290 |
| 289 | 291 |
| 291 | 292 |
| 291 | 293 |
| 293 | 294 |
| 293 | 295 |
| 295 | 296 |
| 295 | 297 |
| 297 | 298 |
| 297 | 299 |
| 299 | 300 |
| 299 | 301 |
| 301 | 302 |
| 301 | 303 |
| 303 | 304 |
| 303 | 305 |
| 305 | 306 |
| 305 | 307 |
| 307 | 308 |
| 307 | 309 |
| 309 | 310 |
| 309 | 311 |
| 311 | 312 |
| 311 | 313 |
| 313 | 314 |
| 313 | 315 |
| 315 | 316 |
| 315 | 317 |
| 317 | 318 |
| 317 | 319 |
| 319 | 320 |
| 319 | 321 |
| 321 | 322 |
| 321 | 323 |
| 323 | 324 |
| 323 | 325 |
| 325 | 326 |
| 325 | 327 |
| 327 | 328 |
| 327 | 329 |
| 329 | 330 |
| 329 | 331 |
| 331 | 332 |
| 331 | 333 |
| 333 | 334 |
| 333 | 335 |
| 335 | 336 |
| 335 | 337 |
| 337 | 338 |
| 337 | 339 |
| 339 | 340 |
| 339 | 341 |
| 341 | 342 |
| 341 | 343 |
| 343 | 344 |
| 343 | 345 |
| 345 | 346 |
| 345 | 347 |
| 347 | 348 |
| 347 | 349 |
| 349 | 350 |
| 349 | 351 |
| 351 | 352 |
| 351 | 353 |
| 353 | 354 |
| 353 | 355 |
| 355 | 356 |
| 0 | 357 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | surfaceName | char * |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |

## Call Graph

```mermaid
flowchart LR
    GetSurfaceIdFromName["GetSurfaceIdFromName"]
    LoadSurfaceInfos_caller["LoadSurfaceInfos"]
    LoadSurfaceInfos_caller --> GetSurfaceIdFromName
    GetSurfaceIdFromName_caller["GetSurfaceIdFromName"]
    GetSurfaceIdFromName_caller --> GetSurfaceIdFromName
    LoadSurfaceAudioInfos_caller["LoadSurfaceAudioInfos"]
    LoadSurfaceAudioInfos_caller --> GetSurfaceIdFromName
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSurfaceIdFromName -->|"call"| strcmp_callee

---

[Next part →](SurfaceInfos_c_GetSurfaceIdFromName_0x6006f4_2.md)