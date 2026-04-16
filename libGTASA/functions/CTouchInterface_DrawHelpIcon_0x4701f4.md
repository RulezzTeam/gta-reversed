_Part 1 of 2_ | [Next part](CTouchInterface_DrawHelpIcon_0x4701f4_2.md)

---

# Function: `DrawHelpIcon`

> **Qualified Name:** `CTouchInterface::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4701f4` |
| **Signature** | `void DrawHelpIcon(char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 971 |
| **Body Range** | `0x4701f4` .. `0x47111f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1573
DWARF DIE: 2ff9be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4701f4
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DrawHelpIcon(char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: DrawHelpIconExplicit @ 0x323dc0 | CWidgetButton
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: CWidget * | CWidget
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char[256] | char[256
 * TYPE: bool | bool
 * TYPE: HIDMapping | HIDMapping
 */

/* TouchInterface.cpp:1573
   DWARF DIE: 2ff9be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::DrawHelpIcon(char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  HIDMapping HVar4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  CWidget *pCVar8;
  long lVar9;
  long lVar10;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  char local_168 [256];
  long local_68;
  
                    /* Unresolved local var: char[256] szWidget@[DW_OP_breg31(sp): +8]
                       Unresolved local var: WidgetIDs WidgetID@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((pszCharacters == (char *)0x0) ||
     ((CFont::RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green == '\0' &&
      CFont::RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red == '\0') &&
      CFont::RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue == '\0'))
  goto LAB_00470ce4;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char * pszStart@[???]
                       Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  local_168[0] = '\0';
  pcVar5 = strstr(pszCharacters,"widget");
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: char * pszEnd@[???]
                       Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
  if ((pcVar5 != (char *)0x0) && (pcVar6 = strchr(pcVar5,0x7e), pcVar6 != (char *)0x0)) {
    strncpy(local_168,pcVar5,(long)pcVar6 - (long)pcVar5);
    local_168[(long)pcVar6 - (long)pcVar5] = '\0';
  }
  sVar7 = strlen(local_168);
  if (sVar7 == 0) goto LAB_00470ce4;
  iVar3 = strcasecmp(local_168,"widget_explicit_bicycle");
  if (iVar3 == 0) {
    pcVar5 = "hud_bicycle";
    HVar4 = HID_MAPPING_ENTER_CAR;
  }
  else {
    iVar3 = strcasecmp(local_168,"widget_explicit_extinguisher");
    if (iVar3 == 0) {
      pcVar5 = "hud_extinguisher";
    }
    else {
      iVar3 = strcasecmp(local_168,"widget_explicit_punch");
      if (iVar3 == 0) {
        pcVar5 = "punch";
      }
      else {
        iVar3 = strcasecmp(local_168,"widget_explicit_throw");
        if (iVar3 == 0) {
          pcVar5 = "hud_throw";
        }
        else {
          iVar3 = strcasecmp(local_168,"widget_explicit_detonator");
          if (iVar3 == 0) {
            pcVar5 = "hud_detonator";
          }
          else {
            iVar3 = strcasecmp(local_168,"widget_explicit_shoot");
            if (iVar3 == 0) {
              pcVar5 = "shoot";
            }
            else {
              iVar3 = strcasecmp(local_168,"widget_explicit_NVG");
              if (iVar3 != 0) {
                iVar3 = strcasecmp(local_168,"widget_explicit_prev_weapon");
                if (iVar3 == 0) {
                  HVar4 = HID_MAPPING_PREV_WEAPON;
                }
                else {
                  iVar3 = strcasecmp(local_168,"widget_explicit_next_weapon");
                  if (iVar3 == 0) {
                    HVar4 = HID_MAPPING_NEXT_WEAPON;
                  }
                  else {
                    iVar3 = strcasecmp(local_168,"widget_explicit_look_back_keyboard");
                    if (iVar3 == 0) {
                      HVar4 = HID_MAPPING_VEHICLE_LOOK_BACK;
                    }
                    else {
                      iVar3 = strcasecmp(local_168,"widget_explicit_flight_ascend");
                      if (iVar3 == 0) {
                        HVar4 = HID_MAPPING_FLIGHT_ASCEND;
                      }
                      else {
                        iVar3 = strcasecmp(local_168,"widget_explicit_flight_descend");
                        if (iVar3 == 0) {
                          HVar4 = HID_MAPPING_FLIGHT_DESCEND;
                        }
                        else {
                          iVar3 = strcasecmp(local_168,"widget_explicit_flight_primary_attack");
                          if (iVar3 == 0) {
                            HVar4 = HID_MAPPING_FLIGHT_PRIMARY_ATTACK;
                          }
                          else {
                            iVar3 = strcasecmp(local_168,"widget_explicit_flight_secondary_attack");
                            if (iVar3 == 0) {
                              HVar4 = HID_MAPPING_FLIGHT_SECONDARY_ATTACK;
                            }
                            else {
                              iVar3 = strcasecmp(local_168,"widget_explicit_camera_zoom_in");
                              if (iVar3 == 0) {
                                HVar4 = HID_MAPPING_CAMERA_CLOSER;
                              }
                              else {
                                iVar3 = strcasecmp(local_168,"widget_explicit_camera_zoom_out");
                                if (iVar3 == 0) {
                                  HVar4 = HID_MAPPING_CAMERA_FARTHER;
                                }
                                else {
                                  iVar3 = strcasecmp(local_168,"widget_explicit_bunny_hop");
                                  if (iVar3 == 0) {
                                    HVar4 = HID_MAPPING_BUNNY_HOP;
                                  }
                                  else {
                                    iVar3 = strcasecmp(local_168,"widget_explicit_accept");
                                    if (iVar3 == 0) {
                                      HVar4 = HID_MAPPING_ACCEPT;
                                    }
                                    else {
                                      iVar3 = strcasecmp(local_168,"widget_explicit_look_x");
                                      if (iVar3 == 0) {
                                        HVar4 = HID_MAPPING_LOOK_X;
                                      }
                                      else {
                                        iVar3 = strcasecmp(local_168,"widget_explicit_move_x");
                                        if (iVar3 == 0) {
                                          HVar4 = HID_MAPPING_PED_MOVE_X;
                                        }
                                        else {
                                          iVar3 = strcasecmp(local_168,
                                                             "widget_explicit_take_cover_left");
                                          if (iVar3 == 0) {
                                            HVar4 = HID_MAPPING_TAKE_COVER_LEFT;
                                          }
                                          else {
                                            iVar3 = strcasecmp(local_168,
                                                               "widget_explicit_take_cover_right");
                                            if (iVar3 == 0) {
                                              HVar4 = HID_MAPPING_TAKE_COVER_RIGHT;
                                            }
                                            else {
                                              iVar3 = strcasecmp(local_168,
                                                                 "widget_explicit_alt_attack");
                                              if (iVar3 == 0) {
                                                HVar4 = HID_MAPPING_ALT_ATTACK;
                                              }
                                              else {
                                                iVar3 = strcasecmp(local_168,
                                                                                                                                      
                                                  "widget_explicit_toggle_landing_gear");
                                                if (iVar3 == 0) {
                                                  HVar4 = HID_MAPPING_TOGGLE_LANDING_GEAR;
                                                }
                                                else {
                                                  iVar3 = strcasecmp(local_168,
                                                                     "widget_explicit_jump");
                                                  if (iVar3 == 0) {
                                                    HVar4 = HID_MAPPING_JUMP;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_explicit_crouch");
                                                    if (iVar3 != 0) {
                                                      iVar3 = strcasecmp(local_168,"widget_camera");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x12;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_ped_move");
                                                        if ((((iVar3 == 0) ||
                                                             (iVar3 = strcasecmp(local_168,
                                                                                                                                                                  
                                                  "widget_ped_move_left"), iVar3 == 0)) ||
                                                  (iVar3 = strcasecmp(local_168,
                                                                      "widget_ped_move_right"),
                                                  iVar3 == 0)) ||
                                                  ((iVar3 = strcasecmp(local_168,
                                                                       "widget_ped_move_up"),
                                                   iVar3 == 0 ||
                                                   (iVar3 = strcasecmp(local_168,
                                                                       "widget_ped_move_down"),
                                                   iVar3 == 0)))) {
                                                    lVar9 = 0xa7;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,"widget_enter_car")
                                                    ;
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,"widget_brake");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 3;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_swipe_radio_up");
                                                        if ((iVar3 == 0) ||
                                                           (iVar3 = strcasecmp(local_168,
                                                                                                                                                              
                                                  "widget_swipe_radio_down"), iVar3 == 0)) {
                                                    lVar9 = 0xa6;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,"widget_phone");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 8;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,"widget_gift");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 9;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,"widget_kiss");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 10;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_attack");
                                                          if (iVar3 == 0) {
                                                            lVar9 = 1;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                               "widget_swap_weapons"
                                                                              );
                                                            if (iVar3 == 0) {
                                                              lVar9 = 0x1d;
                                                            }
                                                            else {
                                                              iVar3 = strcasecmp(local_168,
                                                                                                                                                                  
                                                  "widget_player_info");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0xa0;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_gang_follow");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x6c;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_look_left");
                                                      if ((iVar3 == 0) ||
                                                         (iVar3 = strcasecmp(local_168,
                                                                             "widget_look_right"),
                                                         iVar3 == 0)) {
                                                        lVar9 = 0xaf;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_gang_recruit");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x6a;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_gang_hold");
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x6d;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                               "widget_reply_yes");
                                                            if (iVar3 == 0) {
                                                              lVar9 = 0x6e;
                                                            }
                                                            else {
                                                              iVar3 = strcasecmp(local_168,
                                                                                 "widget_reply_no");
                                                              if (iVar3 == 0) {
                                                                lVar9 = 0x6f;
                                                              }
                                                              else {
                                                                iVar3 = strcasecmp(local_168,
                                                                                                                                                                      
                                                  "widget_black_jack_hit");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x5d;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_black_jack_stand");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x5e;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_black_jack_double")
                                                      ;
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x5c;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_black_jack_split"
                                                                          );
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x5b;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_mission_start")
                                                          ;
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x45;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                                                                                                              
                                                  "widget_mission_cancel");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x47;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                                                                                              
                                                  "widget_mission_start_vigilante");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x46;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                                                                                              
                                                  "widget_mission_cancel_vigilante");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x48;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_minigame_start");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x49;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_minigame_cancel");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x4a;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_skip_cutscene");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x29;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                                                                                                          
                                                  "widget_gambling_continue");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x5a;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_gambling_quit");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x59;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_enter_targeting");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x13;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_zoom_in");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x32;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_zoom_out");
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x33;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                               "widget_crane_up");
                                                            if (iVar3 == 0) {
                                                              lVar9 = 0x2c;
                                                            }
                                                            else {
                                                              iVar3 = strcasecmp(local_168,
                                                                                 "widget_crane_down"
                                                                                );
                                                              if (iVar3 == 0) {
                                                                lVar9 = 0x2d;
                                                              }
                                                              else {
                                                                iVar3 = strcasecmp(local_168,
                                                                                                                                                                      
                                                  "widget_helicopter_magnet_up");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x2e;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                                                                                              
                                                  "widget_helicopter_magnet_down");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x2f;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,"widget_vc_shoot");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x15;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,"widget_purchase"
                                                                        );
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x1c;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_race_left");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x34;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_race_right");
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x35;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                               "widget_store_buy");
                                                            if (iVar3 == 0) {
                                                              lVar9 = 0x39;
                                                            }
                                                            else {
                                                              iVar3 = strcasecmp(local_168,
                                                                                                                                                                  
                                                  "widget_roulette_up");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x3a;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_roulette_down");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x3b;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_roulette_left");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x3c;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_roulette_right");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x3d;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_place_bet");
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x3e;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                               "widget_remove_bet");
                                                            if (iVar3 == 0) {
                                                              lVar9 = 0x3f;
                                                            }
                                                            else {
                                                              iVar3 = strcasecmp(local_168,
                                                                                                                                                                  
                                                  "widget_store_accept");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x36;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_store_cancel");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x37;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_store_back");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x38;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_button_dive");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x21;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,"widget_grab"
                                                                            );
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x42;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                               "widget_vehicle_bomb"
                                                                              );
                                                            if (iVar3 == 0) {
                                                              lVar9 = 0x19;
                                                            }
                                                            else {
                                                              iVar3 = strcasecmp(local_168,
                                                                                 "widget_nitro");
                                                              if (iVar3 == 0) {
                                                                lVar9 = 0x1e;
                                                              }
                                                              else {
                                                                iVar3 = strcasecmp(local_168,
                                                                                   "widget_magnet");
                                                                if (iVar3 == 0) {
                                                                  lVar9 = 0x43;
                                                                }
                                                                else {
                                                                  iVar3 = strcasecmp(local_168,
                                                                                                                                                                          
                                                  "widget_drop_item");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0xf;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,"widget_drop_crane"
                                                                      );
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0xe;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_vehicle_shoot_left"
                                                                        );
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x10;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                                                                                                      
                                                  "widget_vehicle_shoot_right");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x11;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_vehicle_turret_left")
                                                    ;
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x1a;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                                                                                                  
                                                  "widget_vehicle_turret_right");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x1b;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,"widget_horn");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 7;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,"widget_stinger")
                                                      ;
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x44;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,"widget_rocket"
                                                                          );
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x18;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                                                                                                          
                                                  "widget_basketball_shoot");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x57;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_arcade_button");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x25;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_arcade_power_off");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x26;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_arcade_reset");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x27;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                                                                                                          
                                                  "widget_arcade_joystick");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x28;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_train_next_station");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x2a;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_tap_meter_button");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x2b;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_handbrake");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 4;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                                                                                                          
                                                  "widget_auto_hydraulics");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0xd;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,"widget_radar");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0xa1;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_rhythm_exit");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x66;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_air_gun");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x17;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_school_left");
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x4c;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                               "widget_school_right"
                                                                              );
                                                            if (iVar3 == 0) {
                                                              lVar9 = 0x4d;
                                                            }
                                                            else {
                                                              iVar3 = strcasecmp(local_168,
                                                                                 "widget_hydraulics"
                                                                                );
                                                              if (iVar3 == 0) {
                                                                lVar9 = 0xc;
                                                              }
                                                              else {
                                                                iVar3 = strcasecmp(local_168,
                                                                                                                                                                      
                                                  "widget_gym_easier");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x30;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,"widget_gym_harder"
                                                                      );
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0x31;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_school_continue");
                                                      if (iVar3 == 0) {
                                                        lVar9 = 0x4f;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_school_exit");
                                                        if (iVar3 == 0) {
                                                          lVar9 = 0x4b;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_itb_exit");
                                                          if (iVar3 == 0) {
                                                            lVar9 = 0x95;
                                                          }
                                                          else {
                                                            iVar3 = strcasecmp(local_168,
                                                                                                                                                              
                                                  "widget_video_poker_exit");
                                                  if (iVar3 == 0) {
                                                    lVar9 = 0x86;
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_thumb_circle");
                                                    if (iVar3 == 0) {
                                                      lVar9 = 0xa4;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(local_168,
                                                                         "widget_accelerate");
                                                      if (iVar3 == 0) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
                                                        lVar10 = 2;
                                                        bVar2 = MobileSettings::settings[9].value ==
                                                                1;
                                                        lVar9 = 0x9e;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(local_168,
                                                                           "widget_button_swim");
                                                        if (iVar3 == 0) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
                                                          lVar10 = 0x22;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(local_168,
                                                                             "widget_sprint");
                                                          if (iVar3 != 0) {
                                                            iVar3 = strcasecmp(local_168,
                                                                                                                                                              
                                                  "widget_vehicle_steer_left");
                                                  if (iVar3 == 0) {
                                                    lVar10 = 5;
                                                    pCVar8 = m_pWidgets[5];
                                                  }
                                                  else {
                                                    iVar3 = strcasecmp(local_168,
                                                                       "widget_vehicle_steer_right")
                                                    ;
                                                    if (iVar3 != 0) goto LAB_00470ce4;
                                                    lVar10 = 6;
                                                    pCVar8 = m_pWidgets[6];
                                                  }
                                                  bVar2 = pCVar8 == (CWidget *)0x0;
                                                  lVar9 = 0xa7;
                                                  goto LAB_00471118;
                                                  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
                                                  lVar10 = 0x1f;
                                                  }
                                                  bVar2 = MobileSettings::settings[9].value == 1;
                                                  lVar9 = 0xa8;
                                                  }
LAB_00471118:
                                                  if (!bVar2) {
                                                    lVar9 = lVar10;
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
                                                  pCVar8 = m_pWidgets[lVar9];
                                                  if (pCVar8 != (CWidget *)0x0) {
                                                    (*pCVar8->_vptr_CWidget[4])
                                                              (CONCAT44(in_register_00005004,fX),
                                                               CONCAT44(in_register_00005024,fY),
                                                               CONCAT44(in_register_00005044,fHeight
                                                                       ),pCVar8,local_168,
                                                               (ulong)(uint)nAlpha);
                                                  }
                                                  goto LAB_00470ce4;
                                                  }
                                                  HVar4 = HID_MAPPING_CROUCH;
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
                CHID::DrawHelpIcon(pszCharacters,HVar4,fX,fY,fHeight,nAlpha,false);
                goto LAB_00470ce4;
              }
              pcVar5 = "goggles";
            }
          }
        }
      }
    }
    HVar4 = HID_MAPPING_ATTACK;
  }
  CWidgetButton::DrawHelpIconExplicit(HVar4,pcVar5,fX,fY,fHeight,nAlpha);
LAB_00470ce4:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4701f4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x4701f4` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x4701f4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 3 | `0x470218` | **CALLOTHER** | `(unique, 0x100004a4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x47021c` | **INT_ADD** | `(unique, 0x10000fdb, 8)` | `(unique, 0x100004a4, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x47021c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x47021c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000fdb, 8)` | Type cast without changing bit representation |
| 7 | `0x470220` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000fe3, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x470220` | **CAST** | `(unique, 0x10000fe3, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x470238` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x470238` | **CBRANCH** | `` | `(ram, 0x470ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x47025c` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100004d6, 1), (unique, 0x100004d7, 1)` | Boolean AND |
| 12 | `0x47025c` | **CBRANCH** | `` | `(ram, 0x470ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x47025c` | **BOOL_AND** | `(unique, 0x100004d6, 1)` | `(unique, 0x100004d8, 1), (unique, 0x100004d9, 1)` | Boolean AND |
| 14 | `0x47025c` | **INT_EQUAL** | `(unique, 0x100004d7, 1)` | `(ram, 0xdcc37a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x47025c` | **INT_EQUAL** | `(unique, 0x100004d8, 1)` | `(ram, 0xdcc379, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x47025c` | **INT_EQUAL** | `(unique, 0x100004d9, 1)` | `(ram, 0xdcc378, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x47026c` | **COPY** | `(stack, 0xfffffffffffffe98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x470270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000512, 8)` | Direct function call |
| 19 | `0x470270` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x470270` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x470270` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x470270` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x470270` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x470270` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x470270` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x470270` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x470270` | **COPY** | `(unique, 0x10000512, 8)` | `(const, 0x83cff1, 8)` | Direct copy/assignment of a value |
| 28 | `0x470278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x470278` | **CBRANCH** | `` | `(ram, 0x4702a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x470284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x7e, 4)` | Direct function call |
| 31 | `0x470284` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x470284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x470284` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x470284` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x470284` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x470284` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x470284` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x470284` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x470288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x470288` | **CBRANCH** | `` | `(ram, 0x4702a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x47028c` | **INT_SUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000fe7, 8), (unique, 0x10000fef, 8)` | Integer subtraction |
| 42 | `0x47028c` | **CAST** | `(unique, 0x10000fe7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x47028c` | **CAST** | `(unique, 0x10000fef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x470290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4702a0` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 46 | `0x4702a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4702a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4702a0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4702a0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4702a0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4702a0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4702a0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4702a0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4702a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4702a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4702a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4702a4` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4702a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008ea, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4702a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4702a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4702a8` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4702a8` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4702a8` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4702a8` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4702a8` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4702a8` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4702a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4702ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x4702ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4702ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4702ac` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4702ac` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4702ac` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4702ac` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4702ac` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4702ac` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4702b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x4702b0` | **CBRANCH** | `` | `(ram, 0x470ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4702bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4702c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000051a, 8)` | Direct function call |
| 81 | `0x4702c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4702c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4702c0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4702c0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4702c0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4702c0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4702c0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4702c0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4702c0` | **COPY** | `(unique, 0x1000051a, 8)` | `(const, 0x83cff8, 8)` | Direct copy/assignment of a value |
| 90 | `0x4702c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x4702c4` | **CBRANCH** | `` | `(ram, 0x470c78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4702d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4702d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000522, 8)` | Direct function call |
| 94 | `0x4702d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4702d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4702d4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4702d4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4702d4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4702d4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4702d4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4702d4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4702d4` | **COPY** | `(unique, 0x10000522, 8)` | `(const, 0x83d01c, 8)` | Direct copy/assignment of a value |
| 103 | `0x4702d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x4702d8` | **CBRANCH** | `` | `(ram, 0x470c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4702e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4702e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000052a, 8)` | Direct function call |
| 107 | `0x4702e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4702e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4702e8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4702e8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4702e8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4702e8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4702e8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4702e8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4702e8` | **COPY** | `(unique, 0x1000052a, 8)` | `(const, 0x83d04a, 8)` | Direct copy/assignment of a value |
| 116 | `0x4702ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x4702ec` | **CBRANCH** | `` | `(ram, 0x470c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4702f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4702fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000532, 8)` | Direct function call |
| 120 | `0x4702fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4702fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4702fc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4702fc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4702fc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4702fc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4702fc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4702fc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4702fc` | **COPY** | `(unique, 0x10000532, 8)` | `(const, 0x83d060, 8)` | Direct copy/assignment of a value |
| 129 | `0x470300` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x470300` | **CBRANCH** | `` | `(ram, 0x470ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x47030c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x470310` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000053a, 8)` | Direct function call |
| 133 | `0x470310` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x470310` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x470310` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x470310` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x470310` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x470310` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x470310` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x470310` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x470310` | **COPY** | `(unique, 0x1000053a, 8)` | `(const, 0x83d080, 8)` | Direct copy/assignment of a value |
| 142 | `0x470314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x470314` | **CBRANCH** | `` | `(ram, 0x470cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x470320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x470324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000542, 8)` | Direct function call |
| 146 | `0x470324` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x470324` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x470324` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x470324` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x470324` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x470324` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x470324` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x470324` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x470324` | **COPY** | `(unique, 0x10000542, 8)` | `(const, 0x83d09a, 8)` | Direct copy/assignment of a value |
| 155 | `0x470328` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x470328` | **CBRANCH** | `` | `(ram, 0x470cb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x470334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x470338` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000054a, 8)` | Direct function call |
| 159 | `0x470338` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x470338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x470338` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x470338` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x470338` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x470338` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x470338` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x470338` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x470338` | **COPY** | `(unique, 0x1000054a, 8)` | `(const, 0x83d0b0, 8)` | Direct copy/assignment of a value |
| 168 | `0x47033c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x47033c` | **CBRANCH** | `` | `(ram, 0x470cc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x470348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x47034c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000552, 8)` | Direct function call |
| 172 | `0x47034c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x47034c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x47034c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x47034c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x47034c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x47034c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x47034c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x47034c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x47034c` | **COPY** | `(unique, 0x10000552, 8)` | `(const, 0x83d0cc, 8)` | Direct copy/assignment of a value |
| 181 | `0x470350` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x470350` | **CBRANCH** | `` | `(ram, 0x470d18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x47035c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x470360` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000055a, 8)` | Direct function call |
| 185 | `0x470360` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x470360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x470360` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x470360` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x470360` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x470360` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x470360` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x470360` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x470360` | **COPY** | `(unique, 0x1000055a, 8)` | `(const, 0x83d0e8, 8)` | Direct copy/assignment of a value |
| 194 | `0x470364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x470364` | **CBRANCH** | `` | `(ram, 0x470d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x470370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x470374` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000562, 8)` | Direct function call |
| 198 | `0x470374` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x470374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x470374` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x470374` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x470374` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x470374` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x470374` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x470374` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x470374` | **COPY** | `(unique, 0x10000562, 8)` | `(const, 0x83d104, 8)` | Direct copy/assignment of a value |
| 207 | `0x470378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x470378` | **CBRANCH** | `` | `(ram, 0x470d28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x470384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x470388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000056a, 8)` | Direct function call |
| 211 | `0x470388` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x470388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x470388` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x470388` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x470388` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x470388` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x470388` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x470388` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x470388` | **COPY** | `(unique, 0x1000056a, 8)` | `(const, 0x83d127, 8)` | Direct copy/assignment of a value |
| 220 | `0x47038c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x47038c` | **CBRANCH** | `` | `(ram, 0x470d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x470398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x47039c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000572, 8)` | Direct function call |
| 224 | `0x47039c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x47039c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x47039c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x47039c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x47039c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x47039c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x47039c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x47039c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x47039c` | **COPY** | `(unique, 0x10000572, 8)` | `(const, 0x83d145, 8)` | Direct copy/assignment of a value |
| 233 | `0x4703a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x4703a0` | **CBRANCH** | `` | `(ram, 0x470d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4703ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4703b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000057a, 8)` | Direct function call |
| 237 | `0x4703b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4703b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4703b0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4703b0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4703b0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4703b0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4703b0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4703b0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4703b0` | **COPY** | `(unique, 0x1000057a, 8)` | `(const, 0x83d164, 8)` | Direct copy/assignment of a value |
| 246 | `0x4703b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 247 | `0x4703b4` | **CBRANCH** | `` | `(ram, 0x470d40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4703c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4703c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000582, 8)` | Direct function call |
| 250 | `0x4703c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4703c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4703c4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4703c4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4703c4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4703c4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4703c4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4703c4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4703c4` | **COPY** | `(unique, 0x10000582, 8)` | `(const, 0x83d18a, 8)` | Direct copy/assignment of a value |
| 259 | `0x4703c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 260 | `0x4703c8` | **CBRANCH** | `` | `(ram, 0x470d48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 261 | `0x4703d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4703d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000058a, 8)` | Direct function call |
| 263 | `0x4703d8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4703d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4703d8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4703d8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4703d8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4703d8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4703d8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4703d8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4703d8` | **COPY** | `(unique, 0x1000058a, 8)` | `(const, 0x83d1b2, 8)` | Direct copy/assignment of a value |
| 272 | `0x4703dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 273 | `0x4703dc` | **CBRANCH** | `` | `(ram, 0x470d50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x4703e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4703ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000592, 8)` | Direct function call |
| 276 | `0x4703ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4703ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4703ec` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4703ec` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4703ec` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4703ec` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4703ec` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4703ec` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4703ec` | **COPY** | `(unique, 0x10000592, 8)` | `(const, 0x83d1d1, 8)` | Direct copy/assignment of a value |
| 285 | `0x4703f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 286 | `0x4703f0` | **CBRANCH** | `` | `(ram, 0x470d58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4703fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x470400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000059a, 8)` | Direct function call |
| 289 | `0x470400` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x470400` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x470400` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x470400` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x470400` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x470400` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x470400` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x470400` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x470400` | **COPY** | `(unique, 0x1000059a, 8)` | `(const, 0x83d1f1, 8)` | Direct copy/assignment of a value |
| 298 | `0x470404` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x470404` | **CBRANCH** | `` | `(ram, 0x470d60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x470410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x470414` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005a2, 8)` | Direct function call |
| 302 | `0x470414` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x470414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x470414` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x470414` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x470414` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x470414` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x470414` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x470414` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x470414` | **COPY** | `(unique, 0x100005a2, 8)` | `(const, 0x83d20b, 8)` | Direct copy/assignment of a value |
| 311 | `0x470418` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 312 | `0x470418` | **CBRANCH** | `` | `(ram, 0x470d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 313 | `0x470424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x470428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005aa, 8)` | Direct function call |
| 315 | `0x470428` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x470428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x470428` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x470428` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x470428` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x470428` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x470428` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x470428` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x470428` | **COPY** | `(unique, 0x100005aa, 8)` | `(const, 0x83d222, 8)` | Direct copy/assignment of a value |
| 324 | `0x47042c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 325 | `0x47042c` | **CBRANCH** | `` | `(ram, 0x470d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x470438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x47043c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005b2, 8)` | Direct function call |
| 328 | `0x47043c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x47043c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x47043c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x47043c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x47043c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x47043c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x47043c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x47043c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x47043c` | **COPY** | `(unique, 0x100005b2, 8)` | `(const, 0x83d239, 8)` | Direct copy/assignment of a value |
| 337 | `0x470440` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 338 | `0x470440` | **CBRANCH** | `` | `(ram, 0x470d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 339 | `0x47044c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x470450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005ba, 8)` | Direct function call |
| 341 | `0x470450` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x470450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x470450` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x470450` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x470450` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x470450` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x470450` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x470450` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x470450` | **COPY** | `(unique, 0x100005ba, 8)` | `(const, 0x83d250, 8)` | Direct copy/assignment of a value |
| 350 | `0x470454` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 351 | `0x470454` | **CBRANCH** | `` | `(ram, 0x470d80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 352 | `0x470460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x470464` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005c2, 8)` | Direct function call |
| 354 | `0x470464` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x470464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x470464` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x470464` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x470464` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x470464` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x470464` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x470464` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x470464` | **COPY** | `(unique, 0x100005c2, 8)` | `(const, 0x83d270, 8)` | Direct copy/assignment of a value |
| 363 | `0x470468` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x470468` | **CBRANCH** | `` | `(ram, 0x470d88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x470474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x470478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005ca, 8)` | Direct function call |
| 367 | `0x470478` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x470478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x470478` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x470478` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x470478` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x470478` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x470478` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x470478` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x470478` | **COPY** | `(unique, 0x100005ca, 8)` | `(const, 0x83d291, 8)` | Direct copy/assignment of a value |
| 376 | `0x47047c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 377 | `0x47047c` | **CBRANCH** | `` | `(ram, 0x470d90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 378 | `0x470488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x47048c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005d2, 8)` | Direct function call |
| 380 | `0x47048c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x47048c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x47048c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x47048c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x47048c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x47048c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x47048c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x47048c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x47048c` | **COPY** | `(unique, 0x100005d2, 8)` | `(const, 0x83d2ac, 8)` | Direct copy/assignment of a value |
| 389 | `0x470490` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 390 | `0x470490` | **CBRANCH** | `` | `(ram, 0x470d98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 391 | `0x47049c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4704a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005da, 8)` | Direct function call |
| 393 | `0x4704a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4704a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4704a0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4704a0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4704a0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4704a0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4704a0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4704a0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4704a0` | **COPY** | `(unique, 0x100005da, 8)` | `(const, 0x83d2d0, 8)` | Direct copy/assignment of a value |
| 402 | `0x4704a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x4704a4` | **CBRANCH** | `` | `(ram, 0x470da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 404 | `0x4704b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4704b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005e2, 8)` | Direct function call |
| 406 | `0x4704b4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4704b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4704b4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4704b4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4704b4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4704b4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4704b4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4704b4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4704b4` | **COPY** | `(unique, 0x100005e2, 8)` | `(const, 0x83d2e5, 8)` | Direct copy/assignment of a value |
| 415 | `0x4704b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 416 | `0x4704b8` | **CBRANCH** | `` | `(ram, 0x470dac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x4704c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4704c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005ea, 8)` | Direct function call |
| 419 | `0x4704c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4704c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4704c8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4704c8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4704c8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4704c8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4704c8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4704c8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4704c8` | **COPY** | `(unique, 0x100005ea, 8)` | `(const, 0x83d2fc, 8)` | Direct copy/assignment of a value |
| 428 | `0x4704cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 429 | `0x4704cc` | **CBRANCH** | `` | `(ram, 0x470dd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x4704d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4704dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005f2, 8)` | Direct function call |
| 432 | `0x4704dc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4704dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4704dc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4704dc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4704dc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4704dc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4704dc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4704dc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4704dc` | **COPY** | `(unique, 0x100005f2, 8)` | `(const, 0x83d30a, 8)` | Direct copy/assignment of a value |
| 441 | `0x4704e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 442 | `0x4704e0` | **CBRANCH** | `` | `(ram, 0x470dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 443 | `0x4704ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4704f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100004e2, 8)` | Direct function call |
| 445 | `0x4704f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4704f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4704f0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4704f0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4704f0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4704f0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4704f0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4704f0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4704f0` | **COPY** | `(unique, 0x100004e2, 8)` | `(const, 0x83a010, 8)` | Direct copy/assignment of a value |
| 454 | `0x4704f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 455 | `0x4704f4` | **CBRANCH** | `` | `(ram, 0x470dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x470500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x470504` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100004ea, 8)` | Direct function call |
| 458 | `0x470504` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x470504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x470504` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x470504` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x470504` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x470504` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x470504` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x470504` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x470504` | **COPY** | `(unique, 0x100004ea, 8)` | `(const, 0x83a025, 8)` | Direct copy/assignment of a value |
| 467 | `0x470508` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 468 | `0x470508` | **CBRANCH** | `` | `(ram, 0x470dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 469 | `0x470514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x470518` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000502, 8)` | Direct function call |
| 471 | `0x470518` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x470518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x470518` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x470518` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x470518` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x470518` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x470518` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x470518` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x470518` | **COPY** | `(unique, 0x10000502, 8)` | `(const, 0x83a070, 8)` | Direct copy/assignment of a value |
| 480 | `0x47051c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 481 | `0x47051c` | **CBRANCH** | `` | `(ram, 0x470dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 482 | `0x470528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x47052c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000050a, 8)` | Direct function call |
| 484 | `0x47052c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x47052c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x47052c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x47052c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x47052c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x47052c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x47052c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x47052c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x47052c` | **COPY** | `(unique, 0x1000050a, 8)` | `(const, 0x83a083, 8)` | Direct copy/assignment of a value |
| 493 | `0x470530` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 494 | `0x470530` | **CBRANCH** | `` | `(ram, 0x470dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 495 | `0x47053c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x470540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005fa, 8)` | Direct function call |
| 497 | `0x470540` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x470540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x470540` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x470540` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x470540` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x470540` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x470540` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x470540` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x470540` | **COPY** | `(unique, 0x100005fa, 8)` | `(const, 0x83d31a, 8)` | Direct copy/assignment of a value |
| 506 | `0x470544` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 507 | `0x470544` | **CBRANCH** | `` | `(ram, 0x470e10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 508 | `0x470550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x470554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000602, 8)` | Direct function call |
| 510 | `0x470554` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x470554` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x470554` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x470554` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x470554` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x470554` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x470554` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x470554` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x470554` | **COPY** | `(unique, 0x10000602, 8)` | `(const, 0x83d32b, 8)` | Direct copy/assignment of a value |
| 519 | `0x470558` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 520 | `0x470558` | **CBRANCH** | `` | `(ram, 0x470e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 521 | `0x470564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x470568` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000060a, 8)` | Direct function call |
| 523 | `0x470568` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x470568` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x470568` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x470568` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x470568` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x470568` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x470568` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x470568` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x470568` | **COPY** | `(unique, 0x1000060a, 8)` | `(const, 0x83d338, 8)` | Direct copy/assignment of a value |
| 532 | `0x47056c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 533 | `0x47056c` | **CBRANCH** | `` | `(ram, 0x470e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 534 | `0x470578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x47057c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000612, 8)` | Direct function call |
| 536 | `0x47057c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x47057c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x47057c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x47057c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x47057c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x47057c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x47057c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x47057c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x47057c` | **COPY** | `(unique, 0x10000612, 8)` | `(const, 0x83d34e, 8)` | Direct copy/assignment of a value |
| 545 | `0x470580` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 546 | `0x470580` | **CBRANCH** | `` | `(ram, 0x470e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 547 | `0x47058c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x470590` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000061a, 8)` | Direct function call |
| 549 | `0x470590` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x470590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x470590` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x470590` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x470590` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x470590` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x470590` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x470590` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x470590` | **COPY** | `(unique, 0x1000061a, 8)` | `(const, 0x83d366, 8)` | Direct copy/assignment of a value |
| 558 | `0x470594` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 559 | `0x470594` | **CBRANCH** | `` | `(ram, 0x470e28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 560 | `0x4705a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4705a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000622, 8)` | Direct function call |
| 562 | `0x4705a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4705a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4705a4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4705a4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4705a4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4705a4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4705a4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4705a4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4705a4` | **COPY** | `(unique, 0x10000622, 8)` | `(const, 0x83d373, 8)` | Direct copy/assignment of a value |
| 571 | `0x4705a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 572 | `0x4705a8` | **CBRANCH** | `` | `(ram, 0x470e30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 573 | `0x4705b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4705b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000062a, 8)` | Direct function call |
| 575 | `0x4705b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4705b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4705b8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4705b8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4705b8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4705b8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4705b8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4705b8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4705b8` | **COPY** | `(unique, 0x1000062a, 8)` | `(const, 0x83d37f, 8)` | Direct copy/assignment of a value |
| 584 | `0x4705bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 585 | `0x4705bc` | **CBRANCH** | `` | `(ram, 0x470e38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 586 | `0x4705c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4705cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000632, 8)` | Direct function call |
| 588 | `0x4705cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4705cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4705cc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4705cc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4705cc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4705cc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4705cc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4705cc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4705cc` | **COPY** | `(unique, 0x10000632, 8)` | `(const, 0x83d38b, 8)` | Direct copy/assignment of a value |
| 597 | `0x4705d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 598 | `0x4705d0` | **CBRANCH** | `` | `(ram, 0x470e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 599 | `0x4705dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4705e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000063a, 8)` | Direct function call |
| 601 | `0x4705e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4705e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4705e0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4705e0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4705e0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4705e0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4705e0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4705e0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4705e0` | **COPY** | `(unique, 0x1000063a, 8)` | `(const, 0x83d399, 8)` | Direct copy/assignment of a value |
| 610 | `0x4705e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 611 | `0x4705e4` | **CBRANCH** | `` | `(ram, 0x470e48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 612 | `0x4705f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4705f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000642, 8)` | Direct function call |
| 614 | `0x4705f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4705f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4705f4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4705f4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4705f4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4705f4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4705f4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4705f4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4705f4` | **COPY** | `(unique, 0x10000642, 8)` | `(const, 0x83d3ad, 8)` | Direct copy/assignment of a value |
| 623 | `0x4705f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 624 | `0x4705f8` | **CBRANCH** | `` | `(ram, 0x470e50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 625 | `0x470604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x470608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000064a, 8)` | Direct function call |
| 627 | `0x470608` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x470608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x470608` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x470608` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x470608` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x470608` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x470608` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x470608` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x470608` | **COPY** | `(unique, 0x1000064a, 8)` | `(const, 0x83d3c0, 8)` | Direct copy/assignment of a value |
| 636 | `0x47060c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 637 | `0x47060c` | **CBRANCH** | `` | `(ram, 0x470e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 638 | `0x470618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x47061c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000652, 8)` | Direct function call |
| 640 | `0x47061c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x47061c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x47061c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x47061c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x47061c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x47061c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x47061c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x47061c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x47061c` | **COPY** | `(unique, 0x10000652, 8)` | `(const, 0x83d3d3, 8)` | Direct copy/assignment of a value |
| 649 | `0x470620` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 650 | `0x470620` | **CBRANCH** | `` | `(ram, 0x470e58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 651 | `0x47062c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x470630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000065a, 8)` | Direct function call |
| 653 | `0x470630` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x470630` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x470630` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x470630` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x470630` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x470630` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x470630` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x470630` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x470630` | **COPY** | `(unique, 0x1000065a, 8)` | `(const, 0x83d3e4, 8)` | Direct copy/assignment of a value |
| 662 | `0x470634` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 663 | `0x470634` | **CBRANCH** | `` | `(ram, 0x470e58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 664 | `0x470640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x470644` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000662, 8)` | Direct function call |
| 666 | `0x470644` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x470644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x470644` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x470644` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x470644` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x470644` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x470644` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x470644` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x470644` | **COPY** | `(unique, 0x10000662, 8)` | `(const, 0x83d3f6, 8)` | Direct copy/assignment of a value |
| 675 | `0x470648` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 676 | `0x470648` | **CBRANCH** | `` | `(ram, 0x470e68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 677 | `0x470654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x470658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000066a, 8)` | Direct function call |
| 679 | `0x470658` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x470658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x470658` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x470658` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x470658` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x470658` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x470658` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x470658` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x470658` | **COPY** | `(unique, 0x1000066a, 8)` | `(const, 0x83d40a, 8)` | Direct copy/assignment of a value |
| 688 | `0x47065c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 689 | `0x47065c` | **CBRANCH** | `` | `(ram, 0x470e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 690 | `0x470668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x47066c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000672, 8)` | Direct function call |
| 692 | `0x47066c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x47066c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x47066c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x47066c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x47066c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x47066c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x47066c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x47066c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x47066c` | **COPY** | `(unique, 0x10000672, 8)` | `(const, 0x83d41b, 8)` | Direct copy/assignment of a value |
| 701 | `0x470670` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 702 | `0x470670` | **CBRANCH** | `` | `(ram, 0x470e78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 703 | `0x47067c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x470680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000067a, 8)` | Direct function call |
| 705 | `0x470680` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x470680` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x470680` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x470680` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x470680` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x470680` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x470680` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x470680` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x470680` | **COPY** | `(unique, 0x1000067a, 8)` | `(const, 0x83d42c, 8)` | Direct copy/assignment of a value |
| 714 | `0x470684` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 715 | `0x470684` | **CBRANCH** | `` | `(ram, 0x470e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 716 | `0x470690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x470694` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000682, 8)` | Direct function call |
| 718 | `0x470694` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x470694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x470694` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x470694` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x470694` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x470694` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x470694` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x470694` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x470694` | **COPY** | `(unique, 0x10000682, 8)` | `(const, 0x83d43c, 8)` | Direct copy/assignment of a value |
| 727 | `0x470698` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 728 | `0x470698` | **CBRANCH** | `` | `(ram, 0x470e88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 729 | `0x4706a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4706a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000068a, 8)` | Direct function call |
| 731 | `0x4706a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4706a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4706a8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4706a8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4706a8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4706a8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4706a8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4706a8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4706a8` | **COPY** | `(unique, 0x1000068a, 8)` | `(const, 0x83d452, 8)` | Direct copy/assignment of a value |
| 740 | `0x4706ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 741 | `0x4706ac` | **CBRANCH** | `` | `(ram, 0x470e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 742 | `0x4706b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4706bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000692, 8)` | Direct function call |
| 744 | `0x4706bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4706bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4706bc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4706bc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4706bc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4706bc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4706bc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4706bc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4706bc` | **COPY** | `(unique, 0x10000692, 8)` | `(const, 0x83d46a, 8)` | Direct copy/assignment of a value |
| 753 | `0x4706c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 754 | `0x4706c0` | **CBRANCH** | `` | `(ram, 0x470e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 755 | `0x4706cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4706d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000069a, 8)` | Direct function call |
| 757 | `0x4706d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4706d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4706d0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4706d0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4706d0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4706d0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4706d0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4706d0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4706d0` | **COPY** | `(unique, 0x1000069a, 8)` | `(const, 0x83d483, 8)` | Direct copy/assignment of a value |
| 766 | `0x4706d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 767 | `0x4706d4` | **CBRANCH** | `` | `(ram, 0x470ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 768 | `0x4706e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x4706e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006a2, 8)` | Direct function call |
| 770 | `0x4706e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4706e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4706e4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4706e4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4706e4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4706e4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4706e4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4706e4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4706e4` | **COPY** | `(unique, 0x100006a2, 8)` | `(const, 0x83d49b, 8)` | Direct copy/assignment of a value |
| 779 | `0x4706e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 780 | `0x4706e8` | **CBRANCH** | `` | `(ram, 0x470ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 781 | `0x4706f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x4706f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006aa, 8)` | Direct function call |
| 783 | `0x4706f8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4706f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4706f8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4706f8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4706f8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4706f8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4706f8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4706f8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4706f8` | **COPY** | `(unique, 0x100006aa, 8)` | `(const, 0x83d4b0, 8)` | Direct copy/assignment of a value |
| 792 | `0x4706fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 793 | `0x4706fc` | **CBRANCH** | `` | `(ram, 0x470eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 794 | `0x470708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x47070c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006b2, 8)` | Direct function call |
| 796 | `0x47070c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x47070c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x47070c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x47070c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x47070c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x47070c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x47070c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x47070c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x47070c` | **COPY** | `(unique, 0x100006b2, 8)` | `(const, 0x83d4c6, 8)` | Direct copy/assignment of a value |
| 805 | `0x470710` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 806 | `0x470710` | **CBRANCH** | `` | `(ram, 0x470eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 807 | `0x47071c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x470720` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006ba, 8)` | Direct function call |
| 809 | `0x470720` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x470720` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x470720` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x470720` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x470720` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x470720` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x470720` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x470720` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x470720` | **COPY** | `(unique, 0x100006ba, 8)` | `(const, 0x83d4e5, 8)` | Direct copy/assignment of a value |
| 818 | `0x470724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 819 | `0x470724` | **CBRANCH** | `` | `(ram, 0x470ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 820 | `0x470730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x470734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006c2, 8)` | Direct function call |
| 822 | `0x470734` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x470734` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x470734` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x470734` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x470734` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x470734` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x470734` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x470734` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x470734` | **COPY** | `(unique, 0x100006c2, 8)` | `(const, 0x83d505, 8)` | Direct copy/assignment of a value |
| 831 | `0x470738` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 832 | `0x470738` | **CBRANCH** | `` | `(ram, 0x470ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 833 | `0x470744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x470748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006ca, 8)` | Direct function call |
| 835 | `0x470748` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x470748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x470748` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x470748` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x470748` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x470748` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x470748` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x470748` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x470748` | **COPY** | `(unique, 0x100006ca, 8)` | `(const, 0x83d51b, 8)` | Direct copy/assignment of a value |
| 844 | `0x47074c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 845 | `0x47074c` | **CBRANCH** | `` | `(ram, 0x470ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 846 | `0x470758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x47075c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006d2, 8)` | Direct function call |
| 848 | `0x47075c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x47075c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x47075c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x47075c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x47075c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x47075c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x47075c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x47075c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x47075c` | **COPY** | `(unique, 0x100006d2, 8)` | `(const, 0x83d532, 8)` | Direct copy/assignment of a value |
| 857 | `0x470760` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 858 | `0x470760` | **CBRANCH** | `` | `(ram, 0x470ed8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 859 | `0x47076c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x470770` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006da, 8)` | Direct function call |
| 861 | `0x470770` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x470770` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x470770` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x470770` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x470770` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x470770` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x470770` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x470770` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x470770` | **COPY** | `(unique, 0x100006da, 8)` | `(const, 0x83d547, 8)` | Direct copy/assignment of a value |
| 870 | `0x470774` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 871 | `0x470774` | **CBRANCH** | `` | `(ram, 0x470ee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 872 | `0x470780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x470784` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006e2, 8)` | Direct function call |
| 874 | `0x470784` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x470784` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x470784` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x470784` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x470784` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x470784` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x470784` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x470784` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x470784` | **COPY** | `(unique, 0x100006e2, 8)` | `(const, 0x83d560, 8)` | Direct copy/assignment of a value |
| 883 | `0x470788` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 884 | `0x470788` | **CBRANCH** | `` | `(ram, 0x470ee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 885 | `0x470794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x470798` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006ea, 8)` | Direct function call |
| 887 | `0x470798` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x470798` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x470798` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x470798` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x470798` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x470798` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x470798` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x470798` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x470798` | **COPY** | `(unique, 0x100006ea, 8)` | `(const, 0x83d575, 8)` | Direct copy/assignment of a value |
| 896 | `0x47079c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 897 | `0x47079c` | **CBRANCH** | `` | `(ram, 0x470ef0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 898 | `0x4707a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x4707ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006f2, 8)` | Direct function call |
| 900 | `0x4707ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4707ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4707ac` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4707ac` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4707ac` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4707ac` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4707ac` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4707ac` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4707ac` | **COPY** | `(unique, 0x100006f2, 8)` | `(const, 0x83d58c, 8)` | Direct copy/assignment of a value |
| 909 | `0x4707b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 910 | `0x4707b0` | **CBRANCH** | `` | `(ram, 0x470ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 911 | `0x4707bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x4707c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100006fa, 8)` | Direct function call |
| 913 | `0x4707c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4707c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4707c0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4707c0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4707c0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4707c0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4707c0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4707c0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4707c0` | **COPY** | `(unique, 0x100006fa, 8)` | `(const, 0x83d59b, 8)` | Direct copy/assignment of a value |
| 922 | `0x4707c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 923 | `0x4707c4` | **CBRANCH** | `` | `(ram, 0x470f00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 924 | `0x4707d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4707d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000702, 8)` | Direct function call |
| 926 | `0x4707d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4707d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4707d4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4707d4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4707d4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4707d4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4707d4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4707d4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4707d4` | **COPY** | `(unique, 0x10000702, 8)` | `(const, 0x83d5ab, 8)` | Direct copy/assignment of a value |
| 935 | `0x4707d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 936 | `0x4707d8` | **CBRANCH** | `` | `(ram, 0x470f08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 937 | `0x4707e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4707e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000070a, 8)` | Direct function call |
| 939 | `0x4707e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4707e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4707e8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4707e8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4707e8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4707e8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4707e8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4707e8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4707e8` | **COPY** | `(unique, 0x1000070a, 8)` | `(const, 0x83d5bb, 8)` | Direct copy/assignment of a value |
| 948 | `0x4707ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 949 | `0x4707ec` | **CBRANCH** | `` | `(ram, 0x470f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 950 | `0x4707f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x4707fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000712, 8)` | Direct function call |
| 952 | `0x4707fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4707fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4707fc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4707fc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4707fc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4707fc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4707fc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4707fc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4707fc` | **COPY** | `(unique, 0x10000712, 8)` | `(const, 0x83d5cd, 8)` | Direct copy/assignment of a value |
| 961 | `0x470800` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 962 | `0x470800` | **CBRANCH** | `` | `(ram, 0x470f18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 963 | `0x47080c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x470810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000071a, 8)` | Direct function call |
| 965 | `0x470810` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x470810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x470810` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x470810` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x470810` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x470810` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x470810` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x470810` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x470810` | **COPY** | `(unique, 0x1000071a, 8)` | `(const, 0x83d5e9, 8)` | Direct copy/assignment of a value |
| 974 | `0x470814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 975 | `0x470814` | **CBRANCH** | `` | `(ram, 0x470f20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 976 | `0x470820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x470824` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000722, 8)` | Direct function call |
| 978 | `0x470824` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x470824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x470824` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x470824` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x470824` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x470824` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x470824` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x470824` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x470824` | **COPY** | `(unique, 0x10000722, 8)` | `(const, 0x83d607, 8)` | Direct copy/assignment of a value |
| 987 | `0x470828` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 988 | `0x470828` | **CBRANCH** | `` | `(ram, 0x470f28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 989 | `0x470834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x470838` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000072a, 8)` | Direct function call |
| 991 | `0x470838` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x470838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x470838` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x470838` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x470838` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x470838` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x470838` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x470838` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x470838` | **COPY** | `(unique, 0x1000072a, 8)` | `(const, 0x83d617, 8)` | Direct copy/assignment of a value |
| 1000 | `0x47083c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1001 | `0x47083c` | **CBRANCH** | `` | `(ram, 0x470f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x470848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x47084c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000732, 8)` | Direct function call |
| 1004 | `0x47084c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x47084c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x47084c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x47084c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x47084c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x47084c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x47084c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x47084c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x47084c` | **COPY** | `(unique, 0x10000732, 8)` | `(const, 0x83d627, 8)` | Direct copy/assignment of a value |
| 1013 | `0x470850` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1014 | `0x470850` | **CBRANCH** | `` | `(ram, 0x470f38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x47085c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x470860` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000073a, 8)` | Direct function call |
| 1017 | `0x470860` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x470860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x470860` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x470860` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x470860` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x470860` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x470860` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x470860` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x470860` | **COPY** | `(unique, 0x1000073a, 8)` | `(const, 0x83d638, 8)` | Direct copy/assignment of a value |
| 1026 | `0x470864` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1027 | `0x470864` | **CBRANCH** | `` | `(ram, 0x470f40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x470870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x470874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000742, 8)` | Direct function call |
| 1030 | `0x470874` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x470874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x470874` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x470874` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x470874` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x470874` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x470874` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x470874` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x470874` | **COPY** | `(unique, 0x10000742, 8)` | `(const, 0x83d64a, 8)` | Direct copy/assignment of a value |
| 1039 | `0x470878` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1040 | `0x470878` | **CBRANCH** | `` | `(ram, 0x470f48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x470884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x470888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000074a, 8)` | Direct function call |
| 1043 | `0x470888` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x470888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x470888` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x470888` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x470888` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x470888` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x470888` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x470888` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x470888` | **COPY** | `(unique, 0x1000074a, 8)` | `(const, 0x83d65b, 8)` | Direct copy/assignment of a value |
| 1052 | `0x47088c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1053 | `0x47088c` | **CBRANCH** | `` | `(ram, 0x470f50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x470898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x47089c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000752, 8)` | Direct function call |
| 1056 | `0x47089c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x47089c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x47089c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x47089c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x47089c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x47089c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x47089c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x47089c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x47089c` | **COPY** | `(unique, 0x10000752, 8)` | `(const, 0x83d66e, 8)` | Direct copy/assignment of a value |
| 1065 | `0x4708a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1066 | `0x4708a0` | **CBRANCH** | `` | `(ram, 0x470f58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x4708ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x4708b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000075a, 8)` | Direct function call |
| 1069 | `0x4708b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4708b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4708b0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4708b0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4708b0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4708b0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4708b0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4708b0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4708b0` | **COPY** | `(unique, 0x1000075a, 8)` | `(const, 0x83d683, 8)` | Direct copy/assignment of a value |
| 1078 | `0x4708b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1079 | `0x4708b4` | **CBRANCH** | `` | `(ram, 0x470f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x4708c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x4708c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000762, 8)` | Direct function call |
| 1082 | `0x4708c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4708c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4708c4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4708c4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4708c4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4708c4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4708c4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4708c4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4708c4` | **COPY** | `(unique, 0x10000762, 8)` | `(const, 0x83d698, 8)` | Direct copy/assignment of a value |
| 1091 | `0x4708c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1092 | `0x4708c8` | **CBRANCH** | `` | `(ram, 0x470f68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x4708d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x4708d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000076a, 8)` | Direct function call |
| 1095 | `0x4708d8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4708d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4708d8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4708d8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4708d8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4708d8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4708d8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4708d8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4708d8` | **COPY** | `(unique, 0x1000076a, 8)` | `(const, 0x83d6ae, 8)` | Direct copy/assignment of a value |
| 1104 | `0x4708dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1105 | `0x4708dc` | **CBRANCH** | `` | `(ram, 0x470f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x4708e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x4708ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000772, 8)` | Direct function call |
| 1108 | `0x4708ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4708ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4708ec` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4708ec` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4708ec` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4708ec` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4708ec` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4708ec` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4708ec` | **COPY** | `(unique, 0x10000772, 8)` | `(const, 0x83d6bf, 8)` | Direct copy/assignment of a value |
| 1117 | `0x4708f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1118 | `0x4708f0` | **CBRANCH** | `` | `(ram, 0x470f78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x4708fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x470900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000077a, 8)` | Direct function call |
| 1121 | `0x470900` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x470900` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x470900` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x470900` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x470900` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x470900` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x470900` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x470900` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x470900` | **COPY** | `(unique, 0x1000077a, 8)` | `(const, 0x83d6d1, 8)` | Direct copy/assignment of a value |
| 1130 | `0x470904` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1131 | `0x470904` | **CBRANCH** | `` | `(ram, 0x470f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x470910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x470914` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000782, 8)` | Direct function call |
| 1134 | `0x470914` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x470914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x470914` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x470914` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x470914` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x470914` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x470914` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x470914` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x470914` | **COPY** | `(unique, 0x10000782, 8)` | `(const, 0x83d6e5, 8)` | Direct copy/assignment of a value |
| 1143 | `0x470918` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1144 | `0x470918` | **CBRANCH** | `` | `(ram, 0x470f88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x470924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x470928` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000078a, 8)` | Direct function call |
| 1147 | `0x470928` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x470928` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x470928` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x470928` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x470928` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x470928` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x470928` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x470928` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x470928` | **COPY** | `(unique, 0x1000078a, 8)` | `(const, 0x83d6f9, 8)` | Direct copy/assignment of a value |
| 1156 | `0x47092c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1157 | `0x47092c` | **CBRANCH** | `` | `(ram, 0x470f90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x470938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x47093c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000792, 8)` | Direct function call |
| 1160 | `0x47093c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x47093c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x47093c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x47093c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x47093c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x47093c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x47093c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x47093c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x47093c` | **COPY** | `(unique, 0x10000792, 8)` | `(const, 0x83d70b, 8)` | Direct copy/assignment of a value |
| 1169 | `0x470940` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1170 | `0x470940` | **CBRANCH** | `` | `(ram, 0x470f98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x47094c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x470950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000079a, 8)` | Direct function call |
| 1173 | `0x470950` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x470950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x470950` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x470950` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x470950` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x470950` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x470950` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x470950` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x470950` | **COPY** | `(unique, 0x1000079a, 8)` | `(const, 0x83d71e, 8)` | Direct copy/assignment of a value |
| 1182 | `0x470954` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1183 | `0x470954` | **CBRANCH** | `` | `(ram, 0x470fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x470960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x470964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007a2, 8)` | Direct function call |
| 1186 | `0x470964` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x470964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x470964` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x470964` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x470964` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x470964` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x470964` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x470964` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x470964` | **COPY** | `(unique, 0x100007a2, 8)` | `(const, 0x83d72a, 8)` | Direct copy/assignment of a value |
| 1195 | `0x470968` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1196 | `0x470968` | **CBRANCH** | `` | `(ram, 0x470fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x470974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x470978` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007aa, 8)` | Direct function call |
| 1199 | `0x470978` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x470978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x470978` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x470978` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x470978` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x470978` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x470978` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x470978` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x470978` | **COPY** | `(unique, 0x100007aa, 8)` | `(const, 0x83d73e, 8)` | Direct copy/assignment of a value |
| 1208 | `0x47097c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1209 | `0x47097c` | **CBRANCH** | `` | `(ram, 0x470fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x470988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x47098c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007b2, 8)` | Direct function call |
| 1212 | `0x47098c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x47098c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x47098c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x47098c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x47098c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x47098c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x47098c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x47098c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x47098c` | **COPY** | `(unique, 0x100007b2, 8)` | `(const, 0x83d74b, 8)` | Direct copy/assignment of a value |
| 1221 | `0x470990` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1222 | `0x470990` | **CBRANCH** | `` | `(ram, 0x470fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x47099c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x4709a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007ba, 8)` | Direct function call |
| 1225 | `0x4709a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4709a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4709a0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4709a0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4709a0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4709a0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4709a0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4709a0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4709a0` | **COPY** | `(unique, 0x100007ba, 8)` | `(const, 0x83d759, 8)` | Direct copy/assignment of a value |
| 1234 | `0x4709a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1235 | `0x4709a4` | **CBRANCH** | `` | `(ram, 0x470fc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1236 | `0x4709b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x4709b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007c2, 8)` | Direct function call |
| 1238 | `0x4709b4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4709b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4709b4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4709b4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4709b4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4709b4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4709b4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4709b4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4709b4` | **COPY** | `(unique, 0x100007c2, 8)` | `(const, 0x83d76a, 8)` | Direct copy/assignment of a value |
| 1247 | `0x4709b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1248 | `0x4709b8` | **CBRANCH** | `` | `(ram, 0x470fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1249 | `0x4709c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x4709c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007ca, 8)` | Direct function call |
| 1251 | `0x4709c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4709c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4709c8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4709c8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4709c8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4709c8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4709c8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4709c8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4709c8` | **COPY** | `(unique, 0x100007ca, 8)` | `(const, 0x83d77c, 8)` | Direct copy/assignment of a value |
| 1260 | `0x4709cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1261 | `0x4709cc` | **CBRANCH** | `` | `(ram, 0x470fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1262 | `0x4709d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x4709dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007d2, 8)` | Direct function call |
| 1264 | `0x4709dc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4709dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4709dc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4709dc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4709dc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4709dc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4709dc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4709dc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4709dc` | **COPY** | `(unique, 0x100007d2, 8)` | `(const, 0x83d796, 8)` | Direct copy/assignment of a value |
| 1273 | `0x4709e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1274 | `0x4709e0` | **CBRANCH** | `` | `(ram, 0x470fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x4709ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x4709f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007da, 8)` | Direct function call |
| 1277 | `0x4709f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4709f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4709f0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4709f0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4709f0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4709f0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4709f0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4709f0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4709f0` | **COPY** | `(unique, 0x100007da, 8)` | `(const, 0x83d7b1, 8)` | Direct copy/assignment of a value |
| 1286 | `0x4709f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1287 | `0x4709f4` | **CBRANCH** | `` | `(ram, 0x470fe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x470a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x470a04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007e2, 8)` | Direct function call |
| 1290 | `0x470a04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x470a04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x470a04` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x470a04` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x470a04` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x470a04` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x470a04` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x470a04` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x470a04` | **COPY** | `(unique, 0x100007e2, 8)` | `(const, 0x83d7cc, 8)` | Direct copy/assignment of a value |
| 1299 | `0x470a08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1300 | `0x470a08` | **CBRANCH** | `` | `(ram, 0x470fe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x470a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x470a18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007ea, 8)` | Direct function call |
| 1303 | `0x470a18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x470a18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x470a18` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x470a18` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x470a18` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x470a18` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x470a18` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x470a18` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x470a18` | **COPY** | `(unique, 0x100007ea, 8)` | `(const, 0x83d7e8, 8)` | Direct copy/assignment of a value |
| 1312 | `0x470a1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1313 | `0x470a1c` | **CBRANCH** | `` | `(ram, 0x470ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x470a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x470a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007f2, 8)` | Direct function call |
| 1316 | `0x470a2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x470a2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x470a2c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x470a2c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x470a2c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x470a2c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x470a2c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x470a2c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x470a2c` | **COPY** | `(unique, 0x100007f2, 8)` | `(const, 0x83d7f4, 8)` | Direct copy/assignment of a value |
| 1325 | `0x470a30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1326 | `0x470a30` | **CBRANCH** | `` | `(ram, 0x470ff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x470a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x470a40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100007fa, 8)` | Direct function call |
| 1329 | `0x470a40` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x470a40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x470a40` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x470a40` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x470a40` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x470a40` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x470a40` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x470a40` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x470a40` | **COPY** | `(unique, 0x100007fa, 8)` | `(const, 0x83d803, 8)` | Direct copy/assignment of a value |
| 1338 | `0x470a44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1339 | `0x470a44` | **CBRANCH** | `` | `(ram, 0x471000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x470a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x470a54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000802, 8)` | Direct function call |
| 1342 | `0x470a54` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x470a54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x470a54` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x470a54` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x470a54` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x470a54` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x470a54` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x470a54` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x470a54` | **COPY** | `(unique, 0x10000802, 8)` | `(const, 0x83d811, 8)` | Direct copy/assignment of a value |
| 1351 | `0x470a58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1352 | `0x470a58` | **CBRANCH** | `` | `(ram, 0x471008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x470a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x470a68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000080a, 8)` | Direct function call |
| 1355 | `0x470a68` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x470a68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x470a68` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x470a68` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x470a68` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x470a68` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x470a68` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x470a68` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x470a68` | **COPY** | `(unique, 0x1000080a, 8)` | `(const, 0x83d829, 8)` | Direct copy/assignment of a value |
| 1364 | `0x470a6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1365 | `0x470a6c` | **CBRANCH** | `` | `(ram, 0x471010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x470a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x470a7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000812, 8)` | Direct function call |
| 1368 | `0x470a7c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x470a7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x470a7c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x470a7c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x470a7c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x470a7c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x470a7c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x470a7c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x470a7c` | **COPY** | `(unique, 0x10000812, 8)` | `(const, 0x83d83e, 8)` | Direct copy/assignment of a value |
| 1377 | `0x470a80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1378 | `0x470a80` | **CBRANCH** | `` | `(ram, 0x471018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1379 | `0x470a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x470a90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000081a, 8)` | Direct function call |
| 1381 | `0x470a90` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x470a90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x470a90` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x470a90` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x470a90` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x470a90` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x470a90` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x470a90` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x470a90` | **COPY** | `(unique, 0x1000081a, 8)` | `(const, 0x83d856, 8)` | Direct copy/assignment of a value |
| 1390 | `0x470a94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1391 | `0x470a94` | **CBRANCH** | `` | `(ram, 0x471020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1392 | `0x470aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x470aa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000822, 8)` | Direct function call |
| 1394 | `0x470aa4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x470aa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x470aa4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x470aa4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x470aa4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x470aa4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x470aa4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x470aa4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x470aa4` | **COPY** | `(unique, 0x10000822, 8)` | `(const, 0x83d86a, 8)` | Direct copy/assignment of a value |
| 1403 | `0x470aa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1404 | `0x470aa8` | **CBRANCH** | `` | `(ram, 0x471028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x470ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x470ab8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000082a, 8)` | Direct function call |
| 1407 | `0x470ab8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x470ab8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x470ab8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x470ab8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x470ab8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x470ab8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x470ab8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x470ab8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x470ab8` | **COPY** | `(unique, 0x1000082a, 8)` | `(const, 0x83d881, 8)` | Direct copy/assignment of a value |
| 1416 | `0x470abc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1417 | `0x470abc` | **CBRANCH** | `` | `(ram, 0x471030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1418 | `0x470ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x470acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000832, 8)` | Direct function call |
| 1420 | `0x470acc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x470acc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x470acc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x470acc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x470acc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x470acc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x470acc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x470acc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x470acc` | **COPY** | `(unique, 0x10000832, 8)` | `(const, 0x83d89b, 8)` | Direct copy/assignment of a value |
| 1429 | `0x470ad0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1430 | `0x470ad0` | **CBRANCH** | `` | `(ram, 0x471038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1431 | `0x470adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x470ae0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000083a, 8)` | Direct function call |
| 1433 | `0x470ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x470ae0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x470ae0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x470ae0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x470ae0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x470ae0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x470ae0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x470ae0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x470ae0` | **COPY** | `(unique, 0x1000083a, 8)` | `(const, 0x83d8b3, 8)` | Direct copy/assignment of a value |
| 1442 | `0x470ae4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1443 | `0x470ae4` | **CBRANCH** | `` | `(ram, 0x471040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1444 | `0x470af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x470af4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000842, 8)` | Direct function call |
| 1446 | `0x470af4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x470af4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x470af4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x470af4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x470af4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x470af4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x470af4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x470af4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x470af4` | **COPY** | `(unique, 0x10000842, 8)` | `(const, 0x83d8c4, 8)` | Direct copy/assignment of a value |
| 1455 | `0x470af8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1456 | `0x470af8` | **CBRANCH** | `` | `(ram, 0x471048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1457 | `0x470b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x470b08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000084a, 8)` | Direct function call |
| 1459 | `0x470b08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x470b08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x470b08` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x470b08` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x470b08` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x470b08` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x470b08` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x470b08` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x470b08` | **COPY** | `(unique, 0x1000084a, 8)` | `(const, 0x83d8db, 8)` | Direct copy/assignment of a value |
| 1468 | `0x470b0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1469 | `0x470b0c` | **CBRANCH** | `` | `(ram, 0x471050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x470b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x470b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000852, 8)` | Direct function call |
| 1472 | `0x470b1c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x470b1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x470b1c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x470b1c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x470b1c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x470b1c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x470b1c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x470b1c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x470b1c` | **COPY** | `(unique, 0x10000852, 8)` | `(const, 0x83d8e8, 8)` | Direct copy/assignment of a value |
| 1481 | `0x470b20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1482 | `0x470b20` | **CBRANCH** | `` | `(ram, 0x471058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x470b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x470b30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000085a, 8)` | Direct function call |
| 1485 | `0x470b30` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x470b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x470b30` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x470b30` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x470b30` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x470b30` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x470b30` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x470b30` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x470b30` | **COPY** | `(unique, 0x1000085a, 8)` | `(const, 0x83d8fb, 8)` | Direct copy/assignment of a value |
| 1494 | `0x470b34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1495 | `0x470b34` | **CBRANCH** | `` | `(ram, 0x471060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1496 | `0x470b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x470b44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000862, 8)` | Direct function call |
| 1498 | `0x470b44` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x470b44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x470b44` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x470b44` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x470b44` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x470b44` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x470b44` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x470b44` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x470b44` | **COPY** | `(unique, 0x10000862, 8)` | `(const, 0x83d90a, 8)` | Direct copy/assignment of a value |
| 1507 | `0x470b48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1508 | `0x470b48` | **CBRANCH** | `` | `(ram, 0x471068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x470b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x470b58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000086a, 8)` | Direct function call |
| 1511 | `0x470b58` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x470b58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x470b58` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x470b58` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x470b58` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x470b58` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x470b58` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x470b58` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x470b58` | **COPY** | `(unique, 0x1000086a, 8)` | `(const, 0x83d91d, 8)` | Direct copy/assignment of a value |
| 1520 | `0x470b5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1521 | `0x470b5c` | **CBRANCH** | `` | `(ram, 0x471070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1522 | `0x470b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x470b6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000872, 8)` | Direct function call |
| 1524 | `0x470b6c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x470b6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x470b6c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x470b6c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x470b6c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x470b6c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x470b6c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x470b6c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x470b6c` | **COPY** | `(unique, 0x10000872, 8)` | `(const, 0x83d931, 8)` | Direct copy/assignment of a value |
| 1533 | `0x470b70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1534 | `0x470b70` | **CBRANCH** | `` | `(ram, 0x471078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x470b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x470b80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000087a, 8)` | Direct function call |
| 1537 | `0x470b80` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x470b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x470b80` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x470b80` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x470b80` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x470b80` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x470b80` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x470b80` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x470b80` | **COPY** | `(unique, 0x1000087a, 8)` | `(const, 0x83d943, 8)` | Direct copy/assignment of a value |
| 1546 | `0x470b84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1547 | `0x470b84` | **CBRANCH** | `` | `(ram, 0x471080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1548 | `0x470b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x470b94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000882, 8)` | Direct function call |
| 1550 | `0x470b94` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x470b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x470b94` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x470b94` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x470b94` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x470b94` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x470b94` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x470b94` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x470b94` | **COPY** | `(unique, 0x10000882, 8)` | `(const, 0x83d955, 8)` | Direct copy/assignment of a value |
| 1559 | `0x470b98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1560 | `0x470b98` | **CBRANCH** | `` | `(ram, 0x471088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1561 | `0x470ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x470ba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000088a, 8)` | Direct function call |
| 1563 | `0x470ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x470ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x470ba8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x470ba8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x470ba8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x470ba8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x470ba8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x470ba8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x470ba8` | **COPY** | `(unique, 0x1000088a, 8)` | `(const, 0x83d967, 8)` | Direct copy/assignment of a value |
| 1572 | `0x470bac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1573 | `0x470bac` | **CBRANCH** | `` | `(ram, 0x471090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x470bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x470bbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000892, 8)` | Direct function call |
| 1576 | `0x470bbc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x470bbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x470bbc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x470bbc` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x470bbc` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x470bbc` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x470bbc` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x470bbc` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x470bbc` | **COPY** | `(unique, 0x10000892, 8)` | `(const, 0x83d97e, 8)` | Direct copy/assignment of a value |
| 1585 | `0x470bc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1586 | `0x470bc0` | **CBRANCH** | `` | `(ram, 0x471098, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1587 | `0x470bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x470bd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000089a, 8)` | Direct function call |
| 1589 | `0x470bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x470bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x470bd0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x470bd0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x470bd0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x470bd0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x470bd0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x470bd0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x470bd0` | **COPY** | `(unique, 0x1000089a, 8)` | `(const, 0x83d991, 8)` | Direct copy/assignment of a value |
| 1598 | `0x470bd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1599 | `0x470bd4` | **CBRANCH** | `` | `(ram, 0x4710a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1600 | `0x470be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x470be4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100008a2, 8)` | Direct function call |
| 1602 | `0x470be4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x470be4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x470be4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x470be4` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x470be4` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x470be4` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x470be4` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x470be4` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x470be4` | **COPY** | `(unique, 0x100008a2, 8)` | `(const, 0x83d9a1, 8)` | Direct copy/assignment of a value |
| 1611 | `0x470be8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1612 | `0x470be8` | **CBRANCH** | `` | `(ram, 0x4710a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1613 | `0x470bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x470bf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100008aa, 8)` | Direct function call |
| 1615 | `0x470bf8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x470bf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x470bf8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x470bf8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x470bf8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x470bf8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x470bf8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x470bf8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x470bf8` | **COPY** | `(unique, 0x100008aa, 8)` | `(const, 0x83d9b9, 8)` | Direct copy/assignment of a value |
| 1624 | `0x470bfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1625 | `0x470bfc` | **CBRANCH** | `` | `(ram, 0x4710b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1626 | `0x470c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x470c0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100008b2, 8)` | Direct function call |
| 1628 | `0x470c0c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x470c0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x470c0c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x470c0c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x470c0c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x470c0c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x470c0c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x470c0c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x470c0c` | **COPY** | `(unique, 0x100008b2, 8)` | `(const, 0x83d9cd, 8)` | Direct copy/assignment of a value |
| 1637 | `0x470c10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1638 | `0x470c10` | **CBRANCH** | `` | `(ram, 0x4710b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x470c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x470c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100008ba, 8)` | Direct function call |
| 1641 | `0x470c20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x470c20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x470c20` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x470c20` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x470c20` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x470c20` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x470c20` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x470c20` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x470c20` | **COPY** | `(unique, 0x100008ba, 8)` | `(const, 0x83d9df, 8)` | Direct copy/assignment of a value |
| 1650 | `0x470c24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1651 | `0x470c24` | **CBRANCH** | `` | `(ram, 0x4710d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1652 | `0x470c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x470c34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100008c2, 8)` | Direct function call |
| 1654 | `0x470c34` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x470c34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x470c34` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x470c34` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x470c34` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x470c34` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x470c34` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x470c34` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x470c34` | **COPY** | `(unique, 0x100008c2, 8)` | `(const, 0x83d9f2, 8)` | Direct copy/assignment of a value |
| 1663 | `0x470c38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1664 | `0x470c38` | **CBRANCH** | `` | `(ram, 0x4710e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1665 | `0x470c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x470c48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100004f2, 8)` | Direct function call |
| 1667 | `0x470c48` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x470c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x470c48` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x470c48` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x470c48` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x470c48` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x470c48` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x470c48` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x470c48` | **COPY** | `(unique, 0x100004f2, 8)` | `(const, 0x83a03b, 8)` | Direct copy/assignment of a value |
| 1676 | `0x470c4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1677 | `0x470c4c` | **CBRANCH** | `` | `(ram, 0x471100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x470c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x470c5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100004fa, 8)` | Direct function call |
| 1680 | `0x470c5c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x470c5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x470c5c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x470c5c` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x470c5c` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x470c5c` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x470c5c` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x470c5c` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x470c5c` | **COPY** | `(unique, 0x100004fa, 8)` | `(const, 0x83a055, 8)` | Direct copy/assignment of a value |
| 1689 | `0x470c60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1690 | `0x470c60` | **CBRANCH** | `` | `(ram, 0x470ce4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1691 | `0x470c6c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1692 | `0x470c74` | **BRANCH** | `` | `(ram, 0x471110, 1)` | Unconditional jump to target address |
| 1693 | `0x470c74` | **COPY** | `(unique, 0x10000d0b, 8)` | `(ram, 0x9d2040, 8)` | Direct copy/assignment of a value |
| 1694 | `0x470c7c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83d010, 8)` | Direct copy/assignment of a value |
| 1695 | `0x470c80` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1696 | `0x470c84` | **BRANCH** | `` | `(ram, 0x470cd0, 1)` | Unconditional jump to target address |
| 1697 | `0x470c8c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83d039, 8)` | Direct copy/assignment of a value |
| 1698 | `0x470c90` | **BRANCH** | `` | `(ram, 0x470ccc, 1)` | Unconditional jump to target address |
| 1699 | `0x470c98` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83d05a, 8)` | Direct copy/assignment of a value |
| 1700 | `0x470c9c` | **BRANCH** | `` | `(ram, 0x470ccc, 1)` | Unconditional jump to target address |
| 1701 | `0x470ca4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83d076, 8)` | Direct copy/assignment of a value |
| 1702 | `0x470ca8` | **BRANCH** | `` | `(ram, 0x470ccc, 1)` | Unconditional jump to target address |
| 1703 | `0x470cb0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83cd67, 8)` | Direct copy/assignment of a value |
| 1704 | `0x470cb4` | **BRANCH** | `` | `(ram, 0x470ccc, 1)` | Unconditional jump to target address |
| 1705 | `0x470cbc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 1706 | `0x470cc0` | **BRANCH** | `` | `(ram, 0x470ccc, 1)` | Unconditional jump to target address |
| 1707 | `0x470cc8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83d0c4, 8)` | Direct copy/assignment of a value |
| 1708 | `0x470ccc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x470ccc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1710 | `0x470ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x470ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x470ccc` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x470ccc` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x470ccc` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x470ccc` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x470ccc` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x470ccc` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x470cd0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x470cd0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x470cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x470cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x470cd0` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x470cd0` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x470cd0` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x470cd0` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x470cd0` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x470cd0` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x470ce0` | **CALL** | `` | `(ram, 0x323dc0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1729 | `0x470ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x470ce0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x470ce0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x470ce0` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x470ce0` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x470ce0` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x470ce0` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x470ce0` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x470ce4` | **INT_ADD** | `(unique, 0x10000ff7, 8)` | `(unique, 0x100004a4, 8), (const, 0x28, 8)` | Integer addition |
| 1738 | `0x470ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1739 | `0x470ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x470ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x470ce4` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x470ce4` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x470ce4` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x470ce4` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x470ce4` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x470ce4` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x470ce4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ff7, 8)` | Type cast without changing bit representation |
| 1748 | `0x470cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 1749 | `0x470cf0` | **CBRANCH** | `` | `(ram, 0x470da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1750 | `0x470d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1751 | `0x470d14` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 1752 | `0x470d14` | **COPY** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8)` | Direct copy/assignment of a value |
| 1753 | `0x470d14` | **COPY** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8)` | Direct copy/assignment of a value |
| 1754 | `0x470d14` | **COPY** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1)` | Direct copy/assignment of a value |
| 1755 | `0x470d14` | **COPY** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1)` | Direct copy/assignment of a value |
| 1756 | `0x470d14` | **COPY** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1)` | Direct copy/assignment of a value |
| 1757 | `0x470d18` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 1758 | `0x470d1c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1759 | `0x470d20` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 1760 | `0x470d24` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1761 | `0x470d28` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 1762 | `0x470d2c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1763 | `0x470d30` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| 1764 | `0x470d34` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1765 | `0x470d38` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| 1766 | `0x470d3c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1767 | `0x470d40` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 1768 | `0x470d44` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1769 | `0x470d48` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x59, 4)` | Direct copy/assignment of a value |
| 1770 | `0x470d4c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1771 | `0x470d50` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 1772 | `0x470d54` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1773 | `0x470d58` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1774 | `0x470d5c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1775 | `0x470d60` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| 1776 | `0x470d64` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1777 | `0x470d68` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 1778 | `0x470d6c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1779 | `0x470d70` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 1780 | `0x470d74` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1781 | `0x470d78` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 1782 | `0x470d7c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1783 | `0x470d80` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 1784 | `0x470d84` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1785 | `0x470d88` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| 1786 | `0x470d8c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1787 | `0x470d90` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x62, 4)` | Direct copy/assignment of a value |
| 1788 | `0x470d94` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1789 | `0x470d98` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x66, 4)` | Direct copy/assignment of a value |
| 1790 | `0x470d9c` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1791 | `0x470da0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1792 | `0x470da4` | **BRANCH** | `` | `(ram, 0x470db0, 1)` | Unconditional jump to target address |
| 1793 | `0x470da8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1794 | `0x470da8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1795 | `0x470da8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x470da8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x470da8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x470da8` | **COPY** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4)` | Direct copy/assignment of a value |
| 1799 | `0x470da8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x470da8` | **COPY** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8)` | Direct copy/assignment of a value |
| 1801 | `0x470da8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x470da8` | **COPY** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8)` | Direct copy/assignment of a value |
| 1803 | `0x470da8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x470da8` | **COPY** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1)` | Direct copy/assignment of a value |
| 1805 | `0x470da8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x470da8` | **COPY** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1)` | Direct copy/assignment of a value |
| 1807 | `0x470da8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x470da8` | **COPY** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1)` | Direct copy/assignment of a value |
| 1809 | `0x470dac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1810 | `0x470db0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x470db0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x470db0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x470db0` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x470db0` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x470db0` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x470db0` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x470db0` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x470db0` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x470dc8` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1820 | `0x470dc8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x470dc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x470dc8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x470dc8` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x470dc8` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x470dc8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x470dc8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x470dc8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x470dcc` | **BRANCH** | `` | `(ram, 0x470ce4, 1)` | Unconditional jump to target address |
| 1829 | `0x470dd0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa7, 8)` | Direct copy/assignment of a value |
| 1830 | `0x470dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x470dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x470dd0` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x470dd0` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x470dd0` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x470dd0` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x470dd0` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x470dd0` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x470dd4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1839 | `0x470dd4` | **COPY** | `(unique, 0x10000fbb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1840 | `0x470dd8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 1841 | `0x470dd8` | **COPY** | `(unique, 0x10000fc3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1842 | `0x470ddc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000d13, 8), (unique, 0x10000d1b, 8), (unique, 0x10000d23...` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x470ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x470ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x470ddc` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x470ddc` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x470ddc` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x470ddc` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x470ddc` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x470ddc` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x470de4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1852 | `0x470de4` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x470de4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008ca, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1854 | `0x470de8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1855 | `0x470de8` | **CBRANCH** | `` | `(ram, 0x470ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1856 | `0x470dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf3, 8)` | Load value from memory address |
| 1857 | `0x470dec` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x470df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x470dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1860 | `0x470dfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1861 | `0x470e08` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 1862 | `0x470e08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x470e08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x470e08` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x470e08` | **INDIRECT** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x470e08` | **INDIRECT** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x470e08` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x470e08` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x470e08` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x470e0c` | **BRANCH** | `` | `(ram, 0x470ce4, 1)` | Unconditional jump to target address |
| 1871 | `0x470e10` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1872 | `0x470e14` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1873 | `0x470e14` | **COPY** | `(unique, 0x10000fb3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1874 | `0x470e18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa6, 8)` | Direct copy/assignment of a value |
| 1875 | `0x470e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x470e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x470e18` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x470e18` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x470e18` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x470e18` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x470e18` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x470e18` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x470e1c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1884 | `0x470e1c` | **COPY** | `(unique, 0x10000fa3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1885 | `0x470e20` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1886 | `0x470e24` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1887 | `0x470e24` | **COPY** | `(unique, 0x10000fab, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1888 | `0x470e28` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1889 | `0x470e2c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1890 | `0x470e2c` | **COPY** | `(unique, 0x10000f9b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1891 | `0x470e30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 1892 | `0x470e34` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1893 | `0x470e34` | **COPY** | `(unique, 0x10000f93, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1894 | `0x470e38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 1895 | `0x470e3c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1896 | `0x470e3c` | **COPY** | `(unique, 0x10000f8b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1897 | `0x470e40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1898 | `0x470e44` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1899 | `0x470e44` | **COPY** | `(unique, 0x10000f83, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1900 | `0x470e48` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1d, 8)` | Direct copy/assignment of a value |
| 1901 | `0x470e4c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1902 | `0x470e4c` | **COPY** | `(unique, 0x10000f7b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1903 | `0x470e50` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa0, 8)` | Direct copy/assignment of a value |
| 1904 | `0x470e54` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1905 | `0x470e54` | **COPY** | `(unique, 0x10000f73, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1906 | `0x470e58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xaf, 8)` | Direct copy/assignment of a value |
| 1907 | `0x470e58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x470e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x470e58` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x470e58` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x470e58` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x470e58` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x470e58` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x470e58` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x470e5c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1916 | `0x470e5c` | **COPY** | `(unique, 0x10000f63, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1917 | `0x470e60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6c, 8)` | Direct copy/assignment of a value |
| 1918 | `0x470e64` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1919 | `0x470e64` | **COPY** | `(unique, 0x10000f6b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1920 | `0x470e68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6a, 8)` | Direct copy/assignment of a value |
| 1921 | `0x470e6c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1922 | `0x470e6c` | **COPY** | `(unique, 0x10000f5b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1923 | `0x470e70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6d, 8)` | Direct copy/assignment of a value |
| 1924 | `0x470e74` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1925 | `0x470e74` | **COPY** | `(unique, 0x10000f53, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1926 | `0x470e78` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6e, 8)` | Direct copy/assignment of a value |
| 1927 | `0x470e7c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1928 | `0x470e7c` | **COPY** | `(unique, 0x10000f4b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1929 | `0x470e80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6f, 8)` | Direct copy/assignment of a value |
| 1930 | `0x470e84` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1931 | `0x470e84` | **COPY** | `(unique, 0x10000f43, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1932 | `0x470e88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5d, 8)` | Direct copy/assignment of a value |
| 1933 | `0x470e8c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1934 | `0x470e8c` | **COPY** | `(unique, 0x10000f3b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1935 | `0x470e90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5e, 8)` | Direct copy/assignment of a value |
| 1936 | `0x470e94` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1937 | `0x470e94` | **COPY** | `(unique, 0x10000f33, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1938 | `0x470e98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5c, 8)` | Direct copy/assignment of a value |
| 1939 | `0x470e9c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1940 | `0x470e9c` | **COPY** | `(unique, 0x10000f2b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1941 | `0x470ea0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5b, 8)` | Direct copy/assignment of a value |
| 1942 | `0x470ea4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1943 | `0x470ea4` | **COPY** | `(unique, 0x10000f23, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1944 | `0x470ea8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x45, 8)` | Direct copy/assignment of a value |
| 1945 | `0x470eac` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1946 | `0x470eac` | **COPY** | `(unique, 0x10000f1b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1947 | `0x470eb0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x47, 8)` | Direct copy/assignment of a value |
| 1948 | `0x470eb4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1949 | `0x470eb4` | **COPY** | `(unique, 0x10000f13, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1950 | `0x470eb8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x46, 8)` | Direct copy/assignment of a value |
| 1951 | `0x470ebc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1952 | `0x470ebc` | **COPY** | `(unique, 0x10000f0b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1953 | `0x470ec0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x48, 8)` | Direct copy/assignment of a value |
| 1954 | `0x470ec4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1955 | `0x470ec4` | **COPY** | `(unique, 0x10000f03, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1956 | `0x470ec8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x49, 8)` | Direct copy/assignment of a value |
| 1957 | `0x470ecc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1958 | `0x470ecc` | **COPY** | `(unique, 0x10000efb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1959 | `0x470ed0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4a, 8)` | Direct copy/assignment of a value |
| 1960 | `0x470ed4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1961 | `0x470ed4` | **COPY** | `(unique, 0x10000ef3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1962 | `0x470ed8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x29, 8)` | Direct copy/assignment of a value |
| 1963 | `0x470edc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1964 | `0x470edc` | **COPY** | `(unique, 0x10000eeb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1965 | `0x470ee0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5a, 8)` | Direct copy/assignment of a value |
| 1966 | `0x470ee4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1967 | `0x470ee4` | **COPY** | `(unique, 0x10000ee3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1968 | `0x470ee8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x59, 8)` | Direct copy/assignment of a value |
| 1969 | `0x470eec` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1970 | `0x470eec` | **COPY** | `(unique, 0x10000edb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1971 | `0x470ef0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x13, 8)` | Direct copy/assignment of a value |
| 1972 | `0x470ef4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1973 | `0x470ef4` | **COPY** | `(unique, 0x10000ed3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1974 | `0x470ef8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 1975 | `0x470efc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1976 | `0x470efc` | **COPY** | `(unique, 0x10000ecb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1977 | `0x470f00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x33, 8)` | Direct copy/assignment of a value |
| 1978 | `0x470f04` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1979 | `0x470f04` | **COPY** | `(unique, 0x10000ec3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1980 | `0x470f08` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2c, 8)` | Direct copy/assignment of a value |
| 1981 | `0x470f0c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1982 | `0x470f0c` | **COPY** | `(unique, 0x10000ebb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1983 | `0x470f10` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2d, 8)` | Direct copy/assignment of a value |
| 1984 | `0x470f14` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1985 | `0x470f14` | **COPY** | `(unique, 0x10000eb3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1986 | `0x470f18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2e, 8)` | Direct copy/assignment of a value |
| 1987 | `0x470f1c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1988 | `0x470f1c` | **COPY** | `(unique, 0x10000eab, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1989 | `0x470f20` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2f, 8)` | Direct copy/assignment of a value |
| 1990 | `0x470f24` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1991 | `0x470f24` | **COPY** | `(unique, 0x10000ea3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1992 | `0x470f28` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x15, 8)` | Direct copy/assignment of a value |
| 1993 | `0x470f2c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1994 | `0x470f2c` | **COPY** | `(unique, 0x10000e9b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1995 | `0x470f30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1c, 8)` | Direct copy/assignment of a value |
| 1996 | `0x470f34` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 1997 | `0x470f34` | **COPY** | `(unique, 0x10000e93, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1998 | `0x470f38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x34, 8)` | Direct copy/assignment of a value |
| 1999 | `0x470f3c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2000 | `0x470f3c` | **COPY** | `(unique, 0x10000e8b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2001 | `0x470f40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x35, 8)` | Direct copy/assignment of a value |
| 2002 | `0x470f44` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2003 | `0x470f44` | **COPY** | `(unique, 0x10000e83, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2004 | `0x470f48` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x39, 8)` | Direct copy/assignment of a value |
| 2005 | `0x470f4c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2006 | `0x470f4c` | **COPY** | `(unique, 0x10000e7b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2007 | `0x470f50` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3a, 8)` | Direct copy/assignment of a value |
| 2008 | `0x470f54` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2009 | `0x470f54` | **COPY** | `(unique, 0x10000e73, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2010 | `0x470f58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3b, 8)` | Direct copy/assignment of a value |
| 2011 | `0x470f5c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2012 | `0x470f5c` | **COPY** | `(unique, 0x10000e6b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2013 | `0x470f60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3c, 8)` | Direct copy/assignment of a value |
| 2014 | `0x470f64` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2015 | `0x470f64` | **COPY** | `(unique, 0x10000e63, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2016 | `0x470f68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3d, 8)` | Direct copy/assignment of a value |
| 2017 | `0x470f6c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2018 | `0x470f6c` | **COPY** | `(unique, 0x10000e5b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2019 | `0x470f70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3e, 8)` | Direct copy/assignment of a value |
| 2020 | `0x470f74` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2021 | `0x470f74` | **COPY** | `(unique, 0x10000e53, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2022 | `0x470f78` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3f, 8)` | Direct copy/assignment of a value |
| 2023 | `0x470f7c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2024 | `0x470f7c` | **COPY** | `(unique, 0x10000e4b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2025 | `0x470f80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x36, 8)` | Direct copy/assignment of a value |
| 2026 | `0x470f84` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2027 | `0x470f84` | **COPY** | `(unique, 0x10000e43, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2028 | `0x470f88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x37, 8)` | Direct copy/assignment of a value |
| 2029 | `0x470f8c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2030 | `0x470f8c` | **COPY** | `(unique, 0x10000e3b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2031 | `0x470f90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 2032 | `0x470f94` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2033 | `0x470f94` | **COPY** | `(unique, 0x10000e33, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2034 | `0x470f98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x21, 8)` | Direct copy/assignment of a value |
| 2035 | `0x470f9c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2036 | `0x470f9c` | **COPY** | `(unique, 0x10000e2b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2037 | `0x470fa0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x42, 8)` | Direct copy/assignment of a value |
| 2038 | `0x470fa4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2039 | `0x470fa4` | **COPY** | `(unique, 0x10000e23, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2040 | `0x470fa8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x19, 8)` | Direct copy/assignment of a value |
| 2041 | `0x470fac` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2042 | `0x470fac` | **COPY** | `(unique, 0x10000e1b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2043 | `0x470fb0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1e, 8)` | Direct copy/assignment of a value |
| 2044 | `0x470fb4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2045 | `0x470fb4` | **COPY** | `(unique, 0x10000e13, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2046 | `0x470fb8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x43, 8)` | Direct copy/assignment of a value |
| 2047 | `0x470fbc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2048 | `0x470fbc` | **COPY** | `(unique, 0x10000e0b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2049 | `0x470fc0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 2050 | `0x470fc4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2051 | `0x470fc4` | **COPY** | `(unique, 0x10000e03, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2052 | `0x470fc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 2053 | `0x470fcc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2054 | `0x470fcc` | **COPY** | `(unique, 0x10000dfb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2055 | `0x470fd0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 2056 | `0x470fd4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2057 | `0x470fd4` | **COPY** | `(unique, 0x10000df3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2058 | `0x470fd8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 2059 | `0x470fdc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2060 | `0x470fdc` | **COPY** | `(unique, 0x10000deb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2061 | `0x470fe0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1a, 8)` | Direct copy/assignment of a value |
| 2062 | `0x470fe4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2063 | `0x470fe4` | **COPY** | `(unique, 0x10000de3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2064 | `0x470fe8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1b, 8)` | Direct copy/assignment of a value |
| 2065 | `0x470fec` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2066 | `0x470fec` | **COPY** | `(unique, 0x10000ddb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2067 | `0x470ff0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 2068 | `0x470ff4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2069 | `0x470ff4` | **COPY** | `(unique, 0x10000dd3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2070 | `0x470ff8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x44, 8)` | Direct copy/assignment of a value |
| 2071 | `0x470ffc` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2072 | `0x470ffc` | **COPY** | `(unique, 0x10000dcb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2073 | `0x471000` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 2074 | `0x471004` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2075 | `0x471004` | **COPY** | `(unique, 0x10000dc3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2076 | `0x471008` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x57, 8)` | Direct copy/assignment of a value |
| 2077 | `0x47100c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2078 | `0x47100c` | **COPY** | `(unique, 0x10000dbb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2079 | `0x471010` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x25, 8)` | Direct copy/assignment of a value |
| 2080 | `0x471014` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2081 | `0x471014` | **COPY** | `(unique, 0x10000db3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2082 | `0x471018` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x26, 8)` | Direct copy/assignment of a value |
| 2083 | `0x47101c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2084 | `0x47101c` | **COPY** | `(unique, 0x10000dab, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2085 | `0x471020` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x27, 8)` | Direct copy/assignment of a value |
| 2086 | `0x471024` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2087 | `0x471024` | **COPY** | `(unique, 0x10000da3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2088 | `0x471028` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x28, 8)` | Direct copy/assignment of a value |
| 2089 | `0x47102c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2090 | `0x47102c` | **COPY** | `(unique, 0x10000d9b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2091 | `0x471030` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2a, 8)` | Direct copy/assignment of a value |
| 2092 | `0x471034` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2093 | `0x471034` | **COPY** | `(unique, 0x10000d93, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2094 | `0x471038` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2b, 8)` | Direct copy/assignment of a value |
| 2095 | `0x47103c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2096 | `0x47103c` | **COPY** | `(unique, 0x10000d8b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2097 | `0x471040` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 2098 | `0x471044` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2099 | `0x471044` | **COPY** | `(unique, 0x10000d83, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2100 | `0x471048` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 2101 | `0x47104c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2102 | `0x47104c` | **COPY** | `(unique, 0x10000d7b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2103 | `0x471050` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa1, 8)` | Direct copy/assignment of a value |
| 2104 | `0x471054` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2105 | `0x471054` | **COPY** | `(unique, 0x10000d73, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2106 | `0x471058` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x66, 8)` | Direct copy/assignment of a value |
| 2107 | `0x47105c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2108 | `0x47105c` | **COPY** | `(unique, 0x10000d6b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2109 | `0x471060` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x17, 8)` | Direct copy/assignment of a value |
| 2110 | `0x471064` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2111 | `0x471064` | **COPY** | `(unique, 0x10000d63, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2112 | `0x471068` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4c, 8)` | Direct copy/assignment of a value |
| 2113 | `0x47106c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2114 | `0x47106c` | **COPY** | `(unique, 0x10000d5b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2115 | `0x471070` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4d, 8)` | Direct copy/assignment of a value |
| 2116 | `0x471074` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2117 | `0x471074` | **COPY** | `(unique, 0x10000d53, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2118 | `0x471078` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 2119 | `0x47107c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2120 | `0x47107c` | **COPY** | `(unique, 0x10000d4b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2121 | `0x471080` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 2122 | `0x471084` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2123 | `0x471084` | **COPY** | `(unique, 0x10000d43, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2124 | `0x471088` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x31, 8)` | Direct copy/assignment of a value |
| 2125 | `0x47108c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2126 | `0x47108c` | **COPY** | `(unique, 0x10000d3b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2127 | `0x471090` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4f, 8)` | Direct copy/assignment of a value |
| 2128 | `0x471094` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2129 | `0x471094` | **COPY** | `(unique, 0x10000d33, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2130 | `0x471098` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4b, 8)` | Direct copy/assignment of a value |
| 2131 | `0x47109c` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2132 | `0x47109c` | **COPY** | `(unique, 0x10000d2b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2133 | `0x4710a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x95, 8)` | Direct copy/assignment of a value |
| 2134 | `0x4710a4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2135 | `0x4710a4` | **COPY** | `(unique, 0x10000d23, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2136 | `0x4710a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x86, 8)` | Direct copy/assignment of a value |
| 2137 | `0x4710ac` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2138 | `0x4710ac` | **COPY** | `(unique, 0x10000d1b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2139 | `0x4710b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa4, 8)` | Direct copy/assignment of a value |
| 2140 | `0x4710b4` | **BRANCH** | `` | `(ram, 0x470ddc, 1)` | Unconditional jump to target address |
| 2141 | `0x4710b4` | **COPY** | `(unique, 0x10000d13, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2142 | `0x4710c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2143 | `0x4710c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9becb0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2144 | `0x4710cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9e, 8)` | Direct copy/assignment of a value |
| 2145 | `0x4710d0` | **BRANCH** | `` | `(ram, 0x471118, 1)` | Unconditional jump to target address |
| 2146 | `0x4710dc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x22, 8)` | Direct copy/assignment of a value |
| 2147 | `0x4710e0` | **BRANCH** | `` | `(ram, 0x4710f0, 1)` | Unconditional jump to target address |
| 2148 | `0x4710ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1f, 8)` | Direct copy/assignment of a value |
| 2149 | `0x4710f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x4710f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x4710f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x4710f0` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x4710f0` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x4710f0` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x4710f0` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x4710f0` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x4710f0` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x4710f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9becb0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2159 | `0x4710f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa8, 8)` | Direct copy/assignment of a value |
| 2160 | `0x4710fc` | **BRANCH** | `` | `(ram, 0x471118, 1)` | Unconditional jump to target address |
| 2161 | `0x471108` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 2162 | `0x47110c` | **COPY** | `(unique, 0x10000d03, 8)` | `(ram, 0x9d2038, 8)` | Direct copy/assignment of a value |
| 2163 | `0x471110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2164 | `0x471110` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000d0b, 8), (unique, 0x10000d03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x471110` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x471110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x471110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x471110` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x471110` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x471110` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x471110` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x471110` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x471110` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x471114` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa7, 8)` | Direct copy/assignment of a value |
| 2175 | `0x471118` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100004e1, 1)` | Conditional branch based on boolean condition |
| 2176 | `0x471118` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x471118` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x471118` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x471118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x471118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x471118` | **BOOL_NEGATE** | `(unique, 0x100004e1, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 2182 | `0x471118` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x471118` | **MULTIEQUAL** | `(ram, 0x9d2038, 8)` | `(ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x471118` | **MULTIEQUAL** | `(ram, 0x9d2040, 8)` | `(ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x471118` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x471118` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x471118` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x471118` | **COPY** | `(unique, 0x10000fcb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2189 | `0x471118` | **COPY** | `(unique, 0x10000fd3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar7 | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 102 | 12966 | 12864 |
| lVar9 | (unique, 0x10000d13, 8) | ? | — | 6050 | 12875 | 6825 |
| lVar9 | (unique, 0x10000d1b, 8) | ? | — | 6050 | 12876 | 6826 |
| lVar9 | (unique, 0x10000d23, 8) | ? | — | 6050 | 12877 | 6827 |
| lVar9 | (unique, 0x10000d2b, 8) | ? | — | 6050 | 12878 | 6828 |
| lVar9 | (unique, 0x10000d33, 8) | ? | — | 6050 | 12879 | 6829 |
| lVar9 | (unique, 0x10000d3b, 8) | ? | — | 6050 | 12880 | 6830 |
| lVar9 | (unique, 0x10000d43, 8) | ? | — | 6050 | 12881 | 6831 |
| lVar9 | (unique, 0x10000d4b, 8) | ? | — | 6050 | 12882 | 6832 |
| lVar9 | (unique, 0x10000d53, 8) | ? | — | 6050 | 12883 | 6833 |
| lVar9 | (unique, 0x10000d5b, 8) | ? | — | 6050 | 12884 | 6834 |
| lVar9 | (unique, 0x10000d63, 8) | ? | — | 6050 | 12885 | 6835 |
| lVar9 | (unique, 0x10000d6b, 8) | ? | — | 6050 | 12886 | 6836 |
| lVar9 | (unique, 0x10000d73, 8) | ? | — | 6050 | 12887 | 6837 |
| lVar9 | (unique, 0x10000d7b, 8) | ? | — | 6050 | 12888 | 6838 |
| lVar9 | (unique, 0x10000d83, 8) | ? | — | 6050 | 12889 | 6839 |
| lVar9 | (unique, 0x10000d8b, 8) | ? | — | 6050 | 12890 | 6840 |
| lVar9 | (unique, 0x10000d93, 8) | ? | — | 6050 | 12891 | 6841 |
| lVar9 | (unique, 0x10000d9b, 8) | ? | — | 6050 | 12892 | 6842 |
| lVar9 | (unique, 0x10000da3, 8) | ? | — | 6050 | 12893 | 6843 |
| lVar9 | (unique, 0x10000dab, 8) | ? | — | 6050 | 12894 | 6844 |
| lVar9 | (unique, 0x10000db3, 8) | ? | — | 6050 | 12895 | 6845 |
| lVar9 | (unique, 0x10000dbb, 8) | ? | — | 6050 | 12896 | 6846 |
| lVar9 | (unique, 0x10000dc3, 8) | ? | — | 6050 | 12897 | 6847 |
| lVar9 | (unique, 0x10000dcb, 8) | ? | — | 6050 | 12898 | 6848 |
| lVar9 | (unique, 0x10000dd3, 8) | ? | — | 6050 | 12899 | 6849 |
| lVar9 | (unique, 0x10000ddb, 8) | ? | — | 6050 | 12900 | 6850 |
| lVar9 | (unique, 0x10000de3, 8) | ? | — | 6050 | 12901 | 6851 |
| lVar9 | (unique, 0x10000deb, 8) | ? | — | 6050 | 12902 | 6852 |
| lVar9 | (unique, 0x10000df3, 8) | ? | — | 6050 | 12903 | 6853 |
| lVar9 | (unique, 0x10000dfb, 8) | ? | — | 6050 | 12904 | 6854 |
| lVar9 | (unique, 0x10000e03, 8) | ? | — | 6050 | 12905 | 6855 |
| lVar9 | (unique, 0x10000e0b, 8) | ? | — | 6050 | 12906 | 6856 |
| lVar9 | (unique, 0x10000e13, 8) | ? | — | 6050 | 12907 | 6857 |
| lVar9 | (unique, 0x10000e1b, 8) | ? | — | 6050 | 12908 | 6858 |
| lVar9 | (unique, 0x10000e23, 8) | ? | — | 6050 | 12909 | 6859 |
| lVar9 | (unique, 0x10000e2b, 8) | ? | — | 6050 | 12910 | 6860 |
| lVar9 | (unique, 0x10000e33, 8) | ? | — | 6050 | 12911 | 6861 |
| lVar9 | (unique, 0x10000e3b, 8) | ? | — | 6050 | 12912 | 6862 |
| lVar9 | (unique, 0x10000e43, 8) | ? | — | 6050 | 12913 | 6863 |
| lVar9 | (unique, 0x10000e4b, 8) | ? | — | 6050 | 12914 | 6864 |
| lVar9 | (unique, 0x10000e53, 8) | ? | — | 6050 | 12915 | 6865 |
| lVar9 | (unique, 0x10000e5b, 8) | ? | — | 6050 | 12916 | 6866 |
| lVar9 | (unique, 0x10000e63, 8) | ? | — | 6050 | 12917 | 6867 |
| lVar9 | (unique, 0x10000e6b, 8) | ? | — | 6050 | 12918 | 6868 |
| lVar9 | (unique, 0x10000e73, 8) | ? | — | 6050 | 12919 | 6869 |
| lVar9 | (unique, 0x10000e7b, 8) | ? | — | 6050 | 12920 | 6870 |
| lVar9 | (unique, 0x10000e83, 8) | ? | — | 6050 | 12921 | 6871 |
| lVar9 | (unique, 0x10000e8b, 8) | ? | — | 6050 | 12922 | 6872 |
| lVar9 | (unique, 0x10000e93, 8) | ? | — | 6050 | 12923 | 6873 |
| lVar9 | (unique, 0x10000e9b, 8) | ? | — | 6050 | 12924 | 6874 |
| lVar9 | (unique, 0x10000ea3, 8) | ? | — | 6050 | 12925 | 6875 |
| lVar9 | (unique, 0x10000eab, 8) | ? | — | 6050 | 12926 | 6876 |
| lVar9 | (unique, 0x10000eb3, 8) | ? | — | 6050 | 12927 | 6877 |
| lVar9 | (unique, 0x10000ebb, 8) | ? | — | 6050 | 12928 | 6878 |
| lVar9 | (unique, 0x10000ec3, 8) | ? | — | 6050 | 12929 | 6879 |
| lVar9 | (unique, 0x10000ecb, 8) | ? | — | 6050 | 12930 | 6880 |
| lVar9 | (unique, 0x10000ed3, 8) | ? | — | 6050 | 12931 | 6881 |
| lVar9 | (unique, 0x10000edb, 8) | ? | — | 6050 | 12932 | 6882 |
| lVar9 | (unique, 0x10000ee3, 8) | ? | — | 6050 | 12933 | 6883 |
| lVar9 | (unique, 0x10000eeb, 8) | ? | — | 6050 | 12934 | 6884 |
| lVar9 | (unique, 0x10000ef3, 8) | ? | — | 6050 | 12935 | 6885 |
| lVar9 | (unique, 0x10000efb, 8) | ? | — | 6050 | 12936 | 6886 |
| lVar9 | (unique, 0x10000f03, 8) | ? | — | 6050 | 12937 | 6887 |
| lVar9 | (unique, 0x10000f0b, 8) | ? | — | 6050 | 12938 | 6888 |
| lVar9 | (unique, 0x10000f13, 8) | ? | — | 6050 | 12939 | 6889 |
| lVar9 | (unique, 0x10000f1b, 8) | ? | — | 6050 | 12940 | 6890 |
| lVar9 | (unique, 0x10000f23, 8) | ? | — | 6050 | 12941 | 6891 |
| lVar9 | (unique, 0x10000f2b, 8) | ? | — | 6050 | 12942 | 6892 |
| lVar9 | (unique, 0x10000f33, 8) | ? | — | 6050 | 12943 | 6893 |
| lVar9 | (unique, 0x10000f3b, 8) | ? | — | 6050 | 12944 | 6894 |
| lVar9 | (unique, 0x10000f43, 8) | ? | — | 6050 | 12945 | 6895 |
| lVar9 | (unique, 0x10000f4b, 8) | ? | — | 6050 | 12946 | 6896 |
| lVar9 | (unique, 0x10000f53, 8) | ? | — | 6050 | 12947 | 6897 |
| lVar9 | (unique, 0x10000f5b, 8) | ? | — | 6050 | 12948 | 6898 |
| lVar9 | (unique, 0x10000f63, 8) | ? | — | 6050 | 12949 | 6899 |
| lVar9 | (unique, 0x10000f6b, 8) | ? | — | 6050 | 12950 | 6900 |
| lVar9 | (unique, 0x10000f73, 8) | ? | — | 6050 | 12951 | 6901 |
| lVar9 | (unique, 0x10000f7b, 8) | ? | — | 6050 | 12952 | 6902 |
| lVar9 | (unique, 0x10000f83, 8) | ? | — | 6050 | 12953 | 6903 |
| lVar9 | (unique, 0x10000f8b, 8) | ? | — | 6050 | 12954 | 6904 |
| lVar9 | (unique, 0x10000f93, 8) | ? | — | 6050 | 12955 | 6905 |
| lVar9 | (unique, 0x10000f9b, 8) | ? | — | 6050 | 12956 | 6906 |
| lVar9 | (unique, 0x10000fa3, 8) | ? | — | 6050 | 12957 | 6907 |
| lVar9 | (unique, 0x10000fab, 8) | ? | — | 6050 | 12958 | 6908 |
| lVar9 | (unique, 0x10000fb3, 8) | ? | — | 6050 | 12959 | 6909 |
| lVar9 | (unique, 0x10000fbb, 8) | ? | — | 6050 | 12960 | 6910 |
| lVar9 | (unique, 0x10000fc3, 8) | ? | — | 6050 | 12961 | 6911 |
| lVar9 | (unique, 0x10000fcb, 8) | ? | — | 6050 | 12962 | 6912 |
| lVar9 | (unique, 0x10000fd3, 8) | ? | — | 6050 | 12963 | 6913 |
| lVar9 | (register, 0x4040, 8) | ? | — | 6050 | 12868 | 6818 |
| lVar9 | (register, 0x4040, 8) | ? | — | 6048 | 12962 | 6914 |
| lVar9 | (register, 0x4040, 8) | ? | — | 2517 | 6048 | 3531 |
| lVar9 | (register, 0x4040, 8) | ? | — | 2652 | 6048 | 3396 |
| lVar9 | (register, 0x4040, 8) | ? | — | 2676 | 6048 | 3372 |
| pCVar8 | (unique, 0x10000d03, 8) | ? | — | 6046 | 12873 | 6827 |
| pCVar8 | (unique, 0x10000d0b, 8) | ? | — | 6046 | 12874 | 6828 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 2530 | 12871 | 10341 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2512 | 6046 | 3534 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 6369 | 6369 | 0 |
| pszCharacters | (register, 0x4000, 8) | ? | — | 57 | 2892 | 2835 |
| lVar10 | (register, 0x4048, 8) | ? | — | 6193 | 12963 | 6770 |
| lVar10 | (register, 0x4048, 8) | ? | — | 6192 | 6193 | 1 |
| lVar10 | (register, 0x4048, 8) | ? | — | 2503 | 6192 | 3689 |
| lVar10 | (register, 0x4048, 8) | ? | — | 2630 | 6192 | 3562 |
| lVar10 | (register, 0x4048, 8) | ? | — | 6193 | 6195 | 2 |
| lVar10 | (register, 0x4048, 8) | ? | — | 2662 | 6193 | 3531 |
| lVar10 | (register, 0x4048, 8) | ? | — | 2638 | 6195 | 3557 |
| lVar10 | (register, 0x4048, 8) | ? | — | 2657 | 6195 | 3538 |
| fY | (register, 0x5020, 4) | ? | — | 2892 | 6948 | 4056 |
| in_register_00005044 | (register, 0x5044, 4) | ? | — | 7527 | 7527 | 0 |
| fX | (register, 0x5000, 4) | ? | — | 2892 | 6369 | 3477 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 6948 | 6948 | 0 |
| nAlpha | (register, 0x4008, 4) | ? | — | 2892 | 12965 | 10073 |
| fHeight | (register, 0x5040, 4) | ? | — | 2892 | 7527 | 4635 |
| lVar1 | (unique, 0x100004a4, 8) | ? | — | 41 | 3406 | 3365 |
| iVar3 | (register, 0x4000, 4) | ? | — | 158 | 159 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 177 | 178 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 196 | 197 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 215 | 216 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 234 | 235 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 253 | 254 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 272 | 273 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 291 | 292 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 310 | 311 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 329 | 330 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 348 | 349 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 367 | 368 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 386 | 387 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 405 | 406 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 424 | 425 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 443 | 444 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 462 | 463 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 481 | 482 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 500 | 501 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 519 | 520 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 538 | 539 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 557 | 558 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 576 | 577 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 595 | 596 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 614 | 615 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 633 | 634 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 652 | 653 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 671 | 672 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 690 | 691 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 709 | 710 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 728 | 729 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 747 | 748 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 766 | 767 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 785 | 786 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 804 | 805 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 823 | 824 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 842 | 843 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 861 | 862 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 880 | 881 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 899 | 900 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 918 | 919 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 937 | 938 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 956 | 957 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 975 | 976 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 994 | 995 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1013 | 1014 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1032 | 1033 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1051 | 1052 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1070 | 1071 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1089 | 1090 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1108 | 1109 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1127 | 1128 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1146 | 1147 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1165 | 1166 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1184 | 1185 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1203 | 1204 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1222 | 1223 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1241 | 1242 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1260 | 1261 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1279 | 1280 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1298 | 1299 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1317 | 1318 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1336 | 1337 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1355 | 1356 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1374 | 1375 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1393 | 1394 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1412 | 1413 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1431 | 1432 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1450 | 1451 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1469 | 1470 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1488 | 1489 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1507 | 1508 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1526 | 1527 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1545 | 1546 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1564 | 1565 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1583 | 1584 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1602 | 1603 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1621 | 1622 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1640 | 1641 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1659 | 1660 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1678 | 1679 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1697 | 1698 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1716 | 1717 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1735 | 1736 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1754 | 1755 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1773 | 1774 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1792 | 1793 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1811 | 1812 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1830 | 1831 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1849 | 1850 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1868 | 1869 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1887 | 1888 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1906 | 1907 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1925 | 1926 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1944 | 1945 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1963 | 1964 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1982 | 1983 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2001 | 2002 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2020 | 2021 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2039 | 2040 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2058 | 2059 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2077 | 2078 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2096 | 2097 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2115 | 2116 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2134 | 2135 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2153 | 2154 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2172 | 2173 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2191 | 2192 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2210 | 2211 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2229 | 2230 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2248 | 2249 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2267 | 2268 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2286 | 2287 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2305 | 2306 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2324 | 2325 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2343 | 2344 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2362 | 2363 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2381 | 2382 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2400 | 2401 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2419 | 2420 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2438 | 2439 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2457 | 2458 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2476 | 2477 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2495 | 2496 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9825 | 9825 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 91 | 9692 | 9601 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9692 | 9836 | 144 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9693 | 9836 | 143 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9694 | 9824 | 130 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9824 | 9836 | 12 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9695 | 9836 | 141 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9695 | 9825 | 130 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9696 | 9835 | 139 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9697 | 9834 | 137 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9698 | 9834 | 136 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9699 | 9834 | 135 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9700 | 9834 | 134 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9701 | 9834 | 133 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9702 | 9834 | 132 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9704 | 9833 | 129 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9705 | 9833 | 128 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9706 | 9833 | 127 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9707 | 9833 | 126 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9708 | 9833 | 125 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9709 | 9833 | 124 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9710 | 9833 | 123 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9711 | 9833 | 122 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9712 | 9833 | 121 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9713 | 9833 | 120 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9714 | 9833 | 119 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9715 | 9833 | 118 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9716 | 9833 | 117 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9717 | 9833 | 116 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9718 | 9833 | 115 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9719 | 9833 | 114 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9720 | 9833 | 113 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9721 | 9833 | 112 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9722 | 9833 | 111 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9724 | 9829 | 105 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9725 | 9832 | 107 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9726 | 9832 | 106 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9727 | 9832 | 105 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9728 | 9832 | 104 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9729 | 9832 | 103 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9730 | 9829 | 99 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9731 | 9829 | 98 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9732 | 9831 | 99 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9733 | 9831 | 98 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9734 | 9829 | 95 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9735 | 9829 | 94 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9736 | 9829 | 93 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9737 | 9829 | 92 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9738 | 9829 | 91 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9739 | 9829 | 90 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9740 | 9829 | 89 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9741 | 9830 | 89 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9742 | 9830 | 88 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9743 | 9829 | 86 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9744 | 9829 | 85 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9745 | 9829 | 84 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9746 | 9829 | 83 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9747 | 9829 | 82 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9748 | 9829 | 81 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9749 | 9829 | 80 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9750 | 9829 | 79 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9751 | 9829 | 78 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9752 | 9829 | 77 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9753 | 9829 | 76 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9754 | 9829 | 75 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9755 | 9829 | 74 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9756 | 9829 | 73 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9757 | 9829 | 72 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9758 | 9829 | 71 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9759 | 9829 | 70 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9760 | 9829 | 69 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9761 | 9829 | 68 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9762 | 9829 | 67 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9763 | 9829 | 66 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9764 | 9829 | 65 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9765 | 9829 | 64 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9766 | 9829 | 63 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9767 | 9829 | 62 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9768 | 9829 | 61 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9769 | 9829 | 60 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9770 | 9829 | 59 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9771 | 9829 | 58 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9772 | 9829 | 57 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9773 | 9829 | 56 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9774 | 9829 | 55 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9775 | 9829 | 54 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9776 | 9829 | 53 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9777 | 9829 | 52 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9778 | 9829 | 51 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9779 | 9829 | 50 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9780 | 9829 | 49 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9781 | 9829 | 48 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9782 | 9829 | 47 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9783 | 9829 | 46 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9784 | 9829 | 45 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9785 | 9829 | 44 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9786 | 9829 | 43 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9787 | 9829 | 42 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9788 | 9829 | 41 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9789 | 9829 | 40 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9790 | 9829 | 39 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9791 | 9829 | 38 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9792 | 9829 | 37 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9793 | 9829 | 36 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9794 | 9829 | 35 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9795 | 9829 | 34 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9796 | 9829 | 33 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9797 | 9829 | 32 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9798 | 9829 | 31 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9799 | 9829 | 30 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9800 | 9829 | 29 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9801 | 9829 | 28 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9802 | 9829 | 27 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9803 | 9829 | 26 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9804 | 9829 | 25 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9805 | 9829 | 24 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9806 | 9829 | 23 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9807 | 9829 | 22 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9808 | 9829 | 21 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9809 | 9829 | 20 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9810 | 9829 | 19 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9811 | 9829 | 18 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9812 | 9829 | 17 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9813 | 9829 | 16 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9814 | 9829 | 15 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9815 | 9829 | 14 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9816 | 9829 | 13 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9817 | 9827 | 10 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9818 | 9828 | 10 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9819 | 9828 | 9 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9820 | 9826 | 6 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9821 | 9826 | 5 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9834 | 9835 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9703 | 9835 | 132 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9703 | 9825 | 122 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9823 | 9825 | 2 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9823 | 9823 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9723 | 9833 | 110 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9723 | 9825 | 102 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9829 | 9832 | 3 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9822 | 9829 | 7 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9822 | 9825 | 3 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9829 | 9831 | 2 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9829 | 9830 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9827 | 9828 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9826 | 9827 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9827 | 9829 | 2 |
| bVar2 | (register, 0x101, 1) | ? | — | 3952 | 11729 | 7777 |
| bVar2 | (register, 0x108, 1) | ? | — | 2512 | 3952 | 1440 |
| bVar2 | (register, 0x108, 1) | ? | — | 2647 | 3952 | 1305 |
| bVar2 | (register, 0x108, 1) | ? | — | 2671 | 3952 | 1281 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 9970 | 9928 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9837 | 9981 | 144 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9838 | 9981 | 143 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9839 | 9969 | 130 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9969 | 9981 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9840 | 9981 | 141 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9840 | 9970 | 130 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9841 | 9980 | 139 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9842 | 9979 | 137 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9843 | 9979 | 136 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9844 | 9979 | 135 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9845 | 9979 | 134 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9846 | 9979 | 133 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9847 | 9979 | 132 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9849 | 9978 | 129 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9850 | 9978 | 128 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9851 | 9978 | 127 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9852 | 9978 | 126 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9853 | 9978 | 125 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9854 | 9978 | 124 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9855 | 9978 | 123 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9856 | 9978 | 122 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9857 | 9978 | 121 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9858 | 9978 | 120 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9859 | 9978 | 119 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9860 | 9978 | 118 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9861 | 9978 | 117 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9862 | 9978 | 116 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9863 | 9978 | 115 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9864 | 9978 | 114 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9865 | 9978 | 113 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9866 | 9978 | 112 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9867 | 9978 | 111 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9869 | 9974 | 105 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9870 | 9977 | 107 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9871 | 9977 | 106 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9872 | 9977 | 105 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9873 | 9977 | 104 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9874 | 9977 | 103 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9875 | 9974 | 99 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9876 | 9974 | 98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9877 | 9976 | 99 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9878 | 9976 | 98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9879 | 9974 | 95 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9880 | 9974 | 94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9881 | 9974 | 93 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9882 | 9974 | 92 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9883 | 9974 | 91 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9884 | 9974 | 90 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9885 | 9974 | 89 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9886 | 9975 | 89 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9887 | 9975 | 88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9888 | 9974 | 86 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9889 | 9974 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9890 | 9974 | 84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9891 | 9974 | 83 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9892 | 9974 | 82 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9893 | 9974 | 81 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9894 | 9974 | 80 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9895 | 9974 | 79 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9896 | 9974 | 78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9897 | 9974 | 77 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9898 | 9974 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9899 | 9974 | 75 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9900 | 9974 | 74 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9901 | 9974 | 73 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9902 | 9974 | 72 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9903 | 9974 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9904 | 9974 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9905 | 9974 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9906 | 9974 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9907 | 9974 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9908 | 9974 | 66 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9909 | 9974 | 65 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9910 | 9974 | 64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9911 | 9974 | 63 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9912 | 9974 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9913 | 9974 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9914 | 9974 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9915 | 9974 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9916 | 9974 | 58 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9917 | 9974 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9918 | 9974 | 56 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9919 | 9974 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9920 | 9974 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9921 | 9974 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9922 | 9974 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9923 | 9974 | 51 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9924 | 9974 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9925 | 9974 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9926 | 9974 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9927 | 9974 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9928 | 9974 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9929 | 9974 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9930 | 9974 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9931 | 9974 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9932 | 9974 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9933 | 9974 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9934 | 9974 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9935 | 9974 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9936 | 9974 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9937 | 9974 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9938 | 9974 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9939 | 9974 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9940 | 9974 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9941 | 9974 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9942 | 9974 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9943 | 9974 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| fY | float | 1 |
| fX | float | 1 |
| nAlpha | int | 1 |
| fHeight | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4040, 8) | 0x470ddc | PTRADD@0x470de4 |
| lVar9 | (register, 0x4040, 8) | 0x471118 | COPY@0x471118 |
| pCVar8 | (register, 0x4040, 8) | 0x471110 | INT_EQUAL@0x471110 |
| lVar10 | (register, 0x4048, 8) | 0x471118 | COPY@0x471118 |
| lVar10 | (register, 0x4048, 8) | 0x471110 | MULTIEQUAL@0x471118 |
| lVar10 | (register, 0x4048, 8) | 0x4710f0 | MULTIEQUAL@0x471118 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x4702a8 | INDIRECT@0x4702ac |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470ccc | MULTIEQUAL@0x470cd0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470cd0 | INDIRECT@0x470ce0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470ce4 | INDIRECT@0x470da8 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470db0 | INDIRECT@0x470dc8 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470dd0 | MULTIEQUAL@0x470ddc |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470ddc | INDIRECT@0x470e08, MULTIEQUAL@0x470ce4 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470e18 | MULTIEQUAL@0x470ddc |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x470e58 | MULTIEQUAL@0x470ddc |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x4710f0 | MULTIEQUAL@0x471118 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x471110 | MULTIEQUAL@0x471118 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x471118 | MULTIEQUAL@0x470ddc, MULTIEQUAL@0x470ddc |
| bVar2 | (register, 0x101, 1) | 0x471118 | BOOL_NEGATE@0x471118 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4702a8 | INDIRECT@0x4702ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470ccc | MULTIEQUAL@0x470cd0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470cd0 | INDIRECT@0x470ce0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470ce4 | INT_NOTEQUAL@0x470cec, INDIRECT@0x470da8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470db0 | INDIRECT@0x470dc8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470dd0 | MULTIEQUAL@0x470ddc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470ddc | INDIRECT@0x470e08, MULTIEQUAL@0x470ce4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470e18 | MULTIEQUAL@0x470ddc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x470e58 | MULTIEQUAL@0x470ddc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4710f0 | MULTIEQUAL@0x471118 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x471110 | MULTIEQUAL@0x471118 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x471118 | MULTIEQUAL@0x470ddc, MULTIEQUAL@0x470ddc |
| pcVar5 | (register, 0x4008, 8) | 0x470cd0 | CALL@0x470ce0 |
| pcVar5 | (register, 0x4008, 8) | 0x470ccc | MULTIEQUAL@0x470cd0 |
| HVar4 | (register, 0x4000, 4) | 0x470cd0 | CALL@0x470ce0 |
| HVar4 | (register, 0x4008, 4) | 0x470db0 | CALL@0x470dc8 |

### SSA Def-Use Graph

Nodes: 571 | Edges: 1410

## Decompiler AST

Nodes: 4641 | Edges: 4640

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4701f4 | — |
| block_1 | BlockNode | B1 | 0x47023c | — |
| block_2 | BlockNode | B2 | 0x470260 | — |
| block_3 | BlockNode | B3 | 0x47027c | — |
| block_4 | BlockNode | B4 | 0x47028c | — |
| block_5 | BlockNode | B5 | 0x4702a8 | — |
| block_6 | BlockNode | B6 | 0x4702b4 | — |
| block_7 | BlockNode | B7 | 0x470c78 | — |
| block_8 | BlockNode | B8 | 0x4702c8 | — |
| block_9 | BlockNode | B9 | 0x470c88 | — |
| block_10 | BlockNode | B10 | 0x4702dc | — |
| block_11 | BlockNode | B11 | 0x470c94 | — |
| block_12 | BlockNode | B12 | 0x4702f0 | — |
| block_13 | BlockNode | B13 | 0x470ca0 | — |
| block_14 | BlockNode | B14 | 0x470304 | — |
| block_15 | BlockNode | B15 | 0x470cac | — |
| block_16 | BlockNode | B16 | 0x470318 | — |
| block_17 | BlockNode | B17 | 0x470cb8 | — |
| block_18 | BlockNode | B18 | 0x47032c | — |
| block_19 | BlockNode | B19 | 0x470340 | — |
| block_20 | BlockNode | B20 | 0x470d18 | — |
| block_21 | BlockNode | B21 | 0x470354 | — |
| block_22 | BlockNode | B22 | 0x470d20 | — |
| block_23 | BlockNode | B23 | 0x470368 | — |
| block_24 | BlockNode | B24 | 0x470d28 | — |
| block_25 | BlockNode | B25 | 0x47037c | — |
| block_26 | BlockNode | B26 | 0x470d30 | — |
| block_27 | BlockNode | B27 | 0x470390 | — |
| block_28 | BlockNode | B28 | 0x470d38 | — |
| block_29 | BlockNode | B29 | 0x4703a4 | — |
| block_30 | BlockNode | B30 | 0x470d40 | — |
| block_31 | BlockNode | B31 | 0x4703b8 | — |
| block_32 | BlockNode | B32 | 0x470d48 | — |
| block_33 | BlockNode | B33 | 0x4703cc | — |
| block_34 | BlockNode | B34 | 0x470d50 | — |
| block_35 | BlockNode | B35 | 0x4703e0 | — |
| block_36 | BlockNode | B36 | 0x470d58 | — |
| block_37 | BlockNode | B37 | 0x4703f4 | — |
| block_38 | BlockNode | B38 | 0x470d60 | — |
| block_39 | BlockNode | B39 | 0x470408 | — |
| block_40 | BlockNode | B40 | 0x470d68 | — |
| block_41 | BlockNode | B41 | 0x47041c | — |
| block_42 | BlockNode | B42 | 0x470d70 | — |
| block_43 | BlockNode | B43 | 0x470430 | — |
| block_44 | BlockNode | B44 | 0x470d78 | — |
| block_45 | BlockNode | B45 | 0x470444 | — |
| block_46 | BlockNode | B46 | 0x470d80 | — |
| block_47 | BlockNode | B47 | 0x470458 | — |
| block_48 | BlockNode | B48 | 0x470d88 | — |
| block_49 | BlockNode | B49 | 0x47046c | — |
| block_50 | BlockNode | B50 | 0x470d90 | — |
| block_51 | BlockNode | B51 | 0x470480 | — |
| block_52 | BlockNode | B52 | 0x470d98 | — |
| block_53 | BlockNode | B53 | 0x470494 | — |
| block_54 | BlockNode | B54 | 0x470da0 | — |
| block_55 | BlockNode | B55 | 0x4704a8 | — |
| block_56 | BlockNode | B56 | 0x4704bc | — |
| block_57 | BlockNode | B57 | 0x470dd8 | — |
| block_58 | BlockNode | B58 | 0x4704d0 | — |
| block_59 | BlockNode | B59 | 0x4704e4 | — |
| block_60 | BlockNode | B60 | 0x4704f8 | — |
| block_61 | BlockNode | B61 | 0x47050c | — |
| block_62 | BlockNode | B62 | 0x470520 | — |
| block_63 | BlockNode | B63 | 0x470dd0 | — |
| block_64 | BlockNode | B64 | 0x470534 | — |
| block_65 | BlockNode | B65 | 0x470e10 | — |
| block_66 | BlockNode | B66 | 0x470548 | — |
| block_67 | BlockNode | B67 | 0x470e20 | — |
| block_68 | BlockNode | B68 | 0x47055c | — |
| block_69 | BlockNode | B69 | 0x470570 | — |
| block_70 | BlockNode | B70 | 0x470e18 | — |
| block_71 | BlockNode | B71 | 0x470584 | — |
| block_72 | BlockNode | B72 | 0x470e28 | — |
| block_73 | BlockNode | B73 | 0x470598 | — |
| block_74 | BlockNode | B74 | 0x470e30 | — |
| block_75 | BlockNode | B75 | 0x4705ac | — |
| block_76 | BlockNode | B76 | 0x470e38 | — |
| block_77 | BlockNode | B77 | 0x4705c0 | — |
| block_78 | BlockNode | B78 | 0x470e40 | — |
| block_79 | BlockNode | B79 | 0x4705d4 | — |
| block_80 | BlockNode | B80 | 0x470e48 | — |
| block_81 | BlockNode | B81 | 0x4705e8 | — |
| block_82 | BlockNode | B82 | 0x470e50 | — |
| block_83 | BlockNode | B83 | 0x4705fc | — |
| block_84 | BlockNode | B84 | 0x470e60 | — |
| block_85 | BlockNode | B85 | 0x470610 | — |
| block_86 | BlockNode | B86 | 0x470624 | — |
| block_87 | BlockNode | B87 | 0x470e58 | — |
| block_88 | BlockNode | B88 | 0x470638 | — |
| block_89 | BlockNode | B89 | 0x470e68 | — |
| block_90 | BlockNode | B90 | 0x47064c | — |
| block_91 | BlockNode | B91 | 0x470e70 | — |
| block_92 | BlockNode | B92 | 0x470660 | — |
| block_93 | BlockNode | B93 | 0x470e78 | — |
| block_94 | BlockNode | B94 | 0x470674 | — |
| block_95 | BlockNode | B95 | 0x470e80 | — |
| block_96 | BlockNode | B96 | 0x470688 | — |
| block_97 | BlockNode | B97 | 0x470e88 | — |
| block_98 | BlockNode | B98 | 0x47069c | — |
| block_99 | BlockNode | B99 | 0x470e90 | — |
| block_100 | BlockNode | B100 | 0x4706b0 | — |
| block_101 | BlockNode | B101 | 0x470e98 | — |
| block_102 | BlockNode | B102 | 0x4706c4 | — |
| block_103 | BlockNode | B103 | 0x470ea0 | — |
| block_104 | BlockNode | B104 | 0x4706d8 | — |
| block_105 | BlockNode | B105 | 0x470ea8 | — |
| block_106 | BlockNode | B106 | 0x4706ec | — |
| block_107 | BlockNode | B107 | 0x470eb0 | — |
| block_108 | BlockNode | B108 | 0x470700 | — |
| block_109 | BlockNode | B109 | 0x470eb8 | — |
| block_110 | BlockNode | B110 | 0x470714 | — |
| block_111 | BlockNode | B111 | 0x470ec0 | — |
| block_112 | BlockNode | B112 | 0x470728 | — |
| block_113 | BlockNode | B113 | 0x470ec8 | — |
| block_114 | BlockNode | B114 | 0x47073c | — |
| block_115 | BlockNode | B115 | 0x470ed0 | — |
| block_116 | BlockNode | B116 | 0x470750 | — |
| block_117 | BlockNode | B117 | 0x470ed8 | — |
| block_118 | BlockNode | B118 | 0x470764 | — |
| block_119 | BlockNode | B119 | 0x470ee0 | — |
| block_120 | BlockNode | B120 | 0x470778 | — |
| block_121 | BlockNode | B121 | 0x470ee8 | — |
| block_122 | BlockNode | B122 | 0x47078c | — |
| block_123 | BlockNode | B123 | 0x470ef0 | — |
| block_124 | BlockNode | B124 | 0x4707a0 | — |
| block_125 | BlockNode | B125 | 0x470ef8 | — |
| block_126 | BlockNode | B126 | 0x4707b4 | — |
| block_127 | BlockNode | B127 | 0x470f00 | — |
| block_128 | BlockNode | B128 | 0x4707c8 | — |
| block_129 | BlockNode | B129 | 0x470f08 | — |
| block_130 | BlockNode | B130 | 0x4707dc | — |
| block_131 | BlockNode | B131 | 0x470f10 | — |
| block_132 | BlockNode | B132 | 0x4707f0 | — |
| block_133 | BlockNode | B133 | 0x470f18 | — |
| block_134 | BlockNode | B134 | 0x470804 | — |
| block_135 | BlockNode | B135 | 0x470f20 | — |
| block_136 | BlockNode | B136 | 0x470818 | — |
| block_137 | BlockNode | B137 | 0x470f28 | — |
| block_138 | BlockNode | B138 | 0x47082c | — |
| block_139 | BlockNode | B139 | 0x470f30 | — |
| block_140 | BlockNode | B140 | 0x470840 | — |
| block_141 | BlockNode | B141 | 0x470f38 | — |
| block_142 | BlockNode | B142 | 0x470854 | — |
| block_143 | BlockNode | B143 | 0x470f40 | — |
| block_144 | BlockNode | B144 | 0x470868 | — |
| block_145 | BlockNode | B145 | 0x470f48 | — |
| block_146 | BlockNode | B146 | 0x47087c | — |
| block_147 | BlockNode | B147 | 0x470f50 | — |
| block_148 | BlockNode | B148 | 0x470890 | — |
| block_149 | BlockNode | B149 | 0x470f58 | — |
| block_150 | BlockNode | B150 | 0x4708a4 | — |
| block_151 | BlockNode | B151 | 0x470f60 | — |
| block_152 | BlockNode | B152 | 0x4708b8 | — |
| block_153 | BlockNode | B153 | 0x470f68 | — |
| block_154 | BlockNode | B154 | 0x4708cc | — |
| block_155 | BlockNode | B155 | 0x470f70 | — |
| block_156 | BlockNode | B156 | 0x4708e0 | — |
| block_157 | BlockNode | B157 | 0x470f78 | — |
| block_158 | BlockNode | B158 | 0x4708f4 | — |
| block_159 | BlockNode | B159 | 0x470f80 | — |
| block_160 | BlockNode | B160 | 0x470908 | — |
| block_161 | BlockNode | B161 | 0x470f88 | — |
| block_162 | BlockNode | B162 | 0x47091c | — |
| block_163 | BlockNode | B163 | 0x470f90 | — |
| block_164 | BlockNode | B164 | 0x470930 | — |
| block_165 | BlockNode | B165 | 0x470f98 | — |
| block_166 | BlockNode | B166 | 0x470944 | — |
| block_167 | BlockNode | B167 | 0x470fa0 | — |
| block_168 | BlockNode | B168 | 0x470958 | — |
| block_169 | BlockNode | B169 | 0x470fa8 | — |
| block_170 | BlockNode | B170 | 0x47096c | — |
| block_171 | BlockNode | B171 | 0x470fb0 | — |
| block_172 | BlockNode | B172 | 0x470980 | — |
| block_173 | BlockNode | B173 | 0x470fb8 | — |
| block_174 | BlockNode | B174 | 0x470994 | — |
| block_175 | BlockNode | B175 | 0x470fc0 | — |
| block_176 | BlockNode | B176 | 0x4709a8 | — |
| block_177 | BlockNode | B177 | 0x470fc8 | — |
| block_178 | BlockNode | B178 | 0x4709bc | — |
| block_179 | BlockNode | B179 | 0x470fd0 | — |
| block_180 | BlockNode | B180 | 0x4709d0 | — |
| block_181 | BlockNode | B181 | 0x470fd8 | — |
| block_182 | BlockNode | B182 | 0x4709e4 | — |
| block_183 | BlockNode | B183 | 0x470fe0 | — |
| block_184 | BlockNode | B184 | 0x4709f8 | — |
| block_185 | BlockNode | B185 | 0x470fe8 | — |
| block_186 | BlockNode | B186 | 0x470a0c | — |
| block_187 | BlockNode | B187 | 0x470ff0 | — |
| block_188 | BlockNode | B188 | 0x470a20 | — |
| block_189 | BlockNode | B189 | 0x470ff8 | — |
| block_190 | BlockNode | B190 | 0x470a34 | — |
| block_191 | BlockNode | B191 | 0x471000 | — |
| block_192 | BlockNode | B192 | 0x470a48 | — |
| block_193 | BlockNode | B193 | 0x471008 | — |
| block_194 | BlockNode | B194 | 0x470a5c | — |
| block_195 | BlockNode | B195 | 0x471010 | — |
| block_196 | BlockNode | B196 | 0x470a70 | — |
| block_197 | BlockNode | B197 | 0x471018 | — |
| block_198 | BlockNode | B198 | 0x470a84 | — |
| block_199 | BlockNode | B199 | 0x471020 | — |
| block_200 | BlockNode | B200 | 0x470a98 | — |
| block_201 | BlockNode | B201 | 0x471028 | — |
| block_202 | BlockNode | B202 | 0x470aac | — |
| block_203 | BlockNode | B203 | 0x471030 | — |
| block_204 | BlockNode | B204 | 0x470ac0 | — |
| block_205 | BlockNode | B205 | 0x471038 | — |
| block_206 | BlockNode | B206 | 0x470ad4 | — |
| block_207 | BlockNode | B207 | 0x471040 | — |
| block_208 | BlockNode | B208 | 0x470ae8 | — |
| block_209 | BlockNode | B209 | 0x471048 | — |
| block_210 | BlockNode | B210 | 0x470afc | — |
| block_211 | BlockNode | B211 | 0x471050 | — |
| block_212 | BlockNode | B212 | 0x470b10 | — |
| block_213 | BlockNode | B213 | 0x471058 | — |
| block_214 | BlockNode | B214 | 0x470b24 | — |
| block_215 | BlockNode | B215 | 0x471060 | — |
| block_216 | BlockNode | B216 | 0x470b38 | — |
| block_217 | BlockNode | B217 | 0x471068 | — |
| block_218 | BlockNode | B218 | 0x470b4c | — |
| block_219 | BlockNode | B219 | 0x471070 | — |
| block_220 | BlockNode | B220 | 0x470b60 | — |
| block_221 | BlockNode | B221 | 0x471078 | — |
| block_222 | BlockNode | B222 | 0x470b74 | — |
| block_223 | BlockNode | B223 | 0x471080 | — |
| block_224 | BlockNode | B224 | 0x470b88 | — |
| block_225 | BlockNode | B225 | 0x471088 | — |
| block_226 | BlockNode | B226 | 0x470b9c | — |
| block_227 | BlockNode | B227 | 0x471090 | — |
| block_228 | BlockNode | B228 | 0x470bb0 | — |
| block_229 | BlockNode | B229 | 0x471098 | — |
| block_230 | BlockNode | B230 | 0x470bc4 | — |
| block_231 | BlockNode | B231 | 0x4710a0 | — |
| block_232 | BlockNode | B232 | 0x470bd8 | — |
| block_233 | BlockNode | B233 | 0x4710a8 | — |
| block_234 | BlockNode | B234 | 0x470bec | — |
| block_235 | BlockNode | B235 | 0x4710b0 | — |
| block_236 | BlockNode | B236 | 0x470c00 | — |
| block_237 | BlockNode | B237 | 0x4710b8 | — |
| block_238 | BlockNode | B238 | 0x470c14 | — |
| block_239 | BlockNode | B239 | 0x4710d4 | — |
| block_240 | BlockNode | B240 | 0x470c28 | — |
| block_241 | BlockNode | B241 | 0x470c3c | — |
| block_242 | BlockNode | B242 | 0x471100 | — |
| block_243 | BlockNode | B243 | 0x470c50 | — |
| block_244 | BlockNode | B244 | 0x470c64 | — |
| block_245 | BlockNode | B245 | 0x471110 | — |
| block_246 | BlockNode | B246 | 0x4710e4 | — |
| block_247 | BlockNode | B247 | 0x4710f0 | — |
| block_248 | BlockNode | B248 | 0x471118 | — |
| block_249 | BlockNode | B249 | 0x471118 | — |
| block_250 | BlockNode | B250 | 0x470ddc | — |
| block_251 | BlockNode | B251 | 0x470dec | — |
| block_252 | BlockNode | B252 | 0x470dac | — |
| block_253 | BlockNode | B253 | 0x470db0 | — |
| block_254 | BlockNode | B254 | 0x470cc4 | — |
| block_255 | BlockNode | B255 | 0x470ccc | — |
| block_256 | BlockNode | B256 | 0x470cd0 | — |
| block_257 | BlockNode | B257 | 0x470ce4 | — |
| block_258 | BlockNode | B258 | 0x470cf4 | — |
| block_259 | BlockNode | B259 | 0x470da8 | — |
| stmt_0 | StmtNode | assignment | 0x4701f4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4701f4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4701f4 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | call | 0x470218 | 3 |
| expr_7 | ExprNode | (unique, 0x100004a4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x47021c | 4 |
| expr_9 | ExprNode | (unique, 0x10000fdb, 8) (unique, 0x100004a4, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x47021c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47021c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000fdb, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x470220 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x10000fe3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x470220 | 8 |
| expr_17 | ExprNode | (unique, 0x10000fe3, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x470238 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x470238 | 10 |
| expr_21 | ExprNode | None (ram, 0x470ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x47025c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x100004d6, 1), (unique, 0x100004d7, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x47025c | 12 |
| expr_25 | ExprNode | None (ram, 0x470ce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x47025c | 13 |
| expr_27 | ExprNode | (unique, 0x100004d6, 1) (unique, 0x100004d8, 1), (unique, 0x100004d9, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47025c | 14 |
| expr_29 | ExprNode | (unique, 0x100004d7, 1) (ram, 0xdcc37a, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x47025c | 15 |
| expr_31 | ExprNode | (unique, 0x100004d8, 1) (ram, 0xdcc379, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x47025c | 16 |
| expr_33 | ExprNode | (unique, 0x100004d9, 1) (ram, 0xdcc378, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x47026c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe98, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | call | 0x470270 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x470270 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x470270 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x470270 | 21 |
| expr_43 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x470270 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x470270 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x470270 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x470270 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x470270 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x470270 | 27 |
| expr_55 | ExprNode | (unique, 0x10000512, 8) (const, 0x83cff1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x470278 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x470278 | 29 |
| expr_59 | ExprNode | None (ram, 0x4702a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x470284 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x7e... | — | — |
| stmt_62 | StmtNode | assignment | 0x470284 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x470284 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x470284 | 33 |
| expr_67 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x470284 | 34 |
| expr_69 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x470284 | 35 |
| expr_71 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x470284 | 36 |
| expr_73 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x470284 | 37 |
| expr_75 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x470284 | 38 |
| expr_77 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x470288 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x470288 | 40 |
| expr_81 | ExprNode | None (ram, 0x4702a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x47028c | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000fe7, 8), (unique, 0x10000fef, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47028c | 42 |
| expr_85 | ExprNode | (unique, 0x10000fe7, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47028c | 43 |
| expr_87 | ExprNode | (unique, 0x10000fef, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x470290 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4702a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_92 | StmtNode | assignment | 0x4702a0 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x7b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4702a0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4702a0 | 48 |
| expr_97 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x7b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4702a0 | 49 |
| expr_99 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x7b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4702a0 | 50 |
| expr_101 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x7b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4702a0 | 51 |
| expr_103 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4702a0 | 52 |
| expr_105 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4702a0 | 53 |
| expr_107 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4702a4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4702a4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x82, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4702a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4702a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100008ea, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4702a4 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008ea, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x4702a8 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4702a8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x4702a8 | 61 |
| expr_123 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4702a8 | 62 |
| expr_125 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4702a8 | 63 |
| expr_127 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4702a8 | 64 |
| expr_129 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4702a8 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4702a8 | 66 |
| expr_133 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4702a8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4702ac | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4702ac | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4702ac | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4702ac | 71 |
| expr_143 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4702ac | 72 |
| expr_145 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4702ac | 73 |
| expr_147 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x8b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4702ac | 74 |
| expr_149 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0x8b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4702ac | 75 |
| expr_151 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0x8b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4702ac | 76 |
| expr_153 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4702b0 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4702b0 | 78 |
| expr_157 | ExprNode | None (ram, 0x470ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4702bc | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4702c0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_162 | StmtNode | assignment | 0x4702c0 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x9e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4702c0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4702c0 | 83 |
| expr_167 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0x9e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4702c0 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0x9e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4702c0 | 85 |
| expr_171 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0x9e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4702c0 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4702c0 | 87 |
| expr_175 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0x9e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4702c0 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x9e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4702c0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000051a, 8) (const, 0x83cff8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4702c4 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4702c4 | 91 |
| expr_183 | ExprNode | None (ram, 0x470c78, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4702d0 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4702d4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_188 | StmtNode | assignment | 0x4702d4 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0xb1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4702d4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4702d4 | 96 |
| expr_193 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xb1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4702d4 | 97 |
| expr_195 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0xb1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4702d4 | 98 |
| expr_197 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0xb1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4702d4 | 99 |
| expr_199 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0xb1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4702d4 | 100 |
| expr_201 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0xb1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4702d4 | 101 |
| expr_203 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0xb1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4702d4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000522, 8) (const, 0x83d01c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4702d8 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4702d8 | 104 |
| expr_209 | ExprNode | None (ram, 0x470c88, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4702e4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_212 | StmtNode | call | 0x4702e8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_214 | StmtNode | assignment | 0x4702e8 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0xc4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4702e8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4702e8 | 109 |
| expr_219 | ExprNode | (ram, 0x9becb0, 4) (ram, 0x9becb0, 4), (const, 0xc4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4702e8 | 110 |
| expr_221 | ExprNode | (ram, 0x9d2038, 8) (ram, 0x9d2038, 8), (const, 0xc4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4702e8 | 111 |
| expr_223 | ExprNode | (ram, 0x9d2040, 8) (ram, 0x9d2040, 8), (const, 0xc4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4702e8 | 112 |
| expr_225 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0xc4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4702e8 | 113 |
| expr_227 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0xc4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4702e8 | 114 |
| expr_229 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0xc4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4702e8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000052a, 8) (const, 0x83d04a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4702ec | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4702ec | 117 |
| expr_235 | ExprNode | None (ram, 0x470c94, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4702f8 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_238 | StmtNode | call | 0x4702fc | 119 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4701f4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x4701f4 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x4701f4 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x470218 | (unique, 0x100004a4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100004a4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 4 | 0x47021c | (unique, 0x10000fdb, 8) = (unique, 0x100004a4, 8) + (const, 0x28, 8) | (unique, 0x10000fdb, 8) | (unique, 0x100004a4, 8), (const, 0x28, 8) | exact |
| 5 | 0x47021c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x47021c | (unique, 0xc200, 8) = cast((unique, 0x10000fdb, 8)) | (unique, 0xc200, 8) | (unique, 0x10000fdb, 8) | inferred |
| 7 | 0x470220 | (register, 0x4098, 8) = int_zext((unique, 0x10000fe3, 4)) | (register, 0x4098, 8) | (unique, 0x10000fe3, 4) | inferred |
| 8 | 0x470220 | (unique, 0x10000fe3, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000fe3, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x470238 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x470238 | if ((unique, 0x31600, 1)) goto (ram, 0x470ce4, 1) |  | (ram, 0x470ce4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x47025c | (unique, 0x31500, 1) = bool_and((unique, 0x100004d6, 1), (unique, 0x100004d7, 1)) | (unique, 0x31500, 1) | (unique, 0x100004d6, 1), (unique, 0x100004d7, 1) | inferred |
| 12 | 0x47025c | if ((unique, 0x31500, 1)) goto (ram, 0x470ce4, 1) |  | (ram, 0x470ce4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x47025c | (unique, 0x100004d6, 1) = bool_and((unique, 0x100004d8, 1), (unique, 0x100004d9, 1)) | (unique, 0x100004d6, 1) | (unique, 0x100004d8, 1), (unique, 0x100004d9, 1) | inferred |
| 14 | 0x47025c | (unique, 0x100004d7, 1) = int_equal((ram, 0xdcc37a, 1), (const, 0x0, 1)) | (unique, 0x100004d7, 1) | (ram, 0xdcc37a, 1), (const, 0x0, 1) | inferred |
| 15 | 0x47025c | (unique, 0x100004d8, 1) = int_equal((ram, 0xdcc379, 1), (const, 0x0, 1)) | (unique, 0x100004d8, 1) | (ram, 0xdcc379, 1), (const, 0x0, 1) | inferred |
| 16 | 0x47025c | (unique, 0x100004d9, 1) = int_equal((ram, 0xdcc378, 1), (const, 0x0, 1)) | (unique, 0x100004d9, 1) | (ram, 0xdcc378, 1), (const, 0x0, 1) | inferred |
| 17 | 0x47026c | (stack, 0xfffffffffffffe98, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe98, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x470270 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000512, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000512, 8) | inferred |
| 19 | 0x470270 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4) | inferred |
| 20 | 0x470270 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x5d, 4) | inferred |
| 21 | 0x470270 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x5d, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x5d, 4) | inferred |
| 22 | 0x470270 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x5d, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x5d, 4) | inferred |
| 23 | 0x470270 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x5d, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x5d, 4) | inferred |
| 24 | 0x470270 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x5d, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x5d, 4) | inferred |
| 25 | 0x470270 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x5d, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x5d, 4) | inferred |
| 26 | 0x470270 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x5d, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x5d, 4) | inferred |
| 27 | 0x470270 | (unique, 0x10000512, 8) = copy((const, 0x83cff1, 8)) | (unique, 0x10000512, 8) | (const, 0x83cff1, 8) | inferred |
| 28 | 0x470278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x470278 | if ((unique, 0x31600, 1)) goto (ram, 0x4702a8, 1) |  | (ram, 0x4702a8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x470284 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x7e, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x7e, 4) | inferred |
| 31 | 0x470284 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x66, 4) | inferred |
| 32 | 0x470284 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 33 | 0x470284 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x66, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x66, 4) | inferred |
| 34 | 0x470284 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x66, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x66, 4) | inferred |
| 35 | 0x470284 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x66, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x66, 4) | inferred |
| 36 | 0x470284 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x66, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x66, 4) | inferred |
| 37 | 0x470284 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x66, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x66, 4) | inferred |
| 38 | 0x470284 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x66, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x66, 4) | inferred |
| 39 | 0x470288 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x470288 | if ((unique, 0x31600, 1)) goto (ram, 0x4702a8, 1) |  | (ram, 0x4702a8, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x47028c | (register, 0x40b0, 8) = (unique, 0x10000fe7, 8) - (unique, 0x10000fef, 8) | (register, 0x40b0, 8) | (unique, 0x10000fe7, 8), (unique, 0x10000fef, 8) | exact |
| 42 | 0x47028c | (unique, 0x10000fe7, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000fe7, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x47028c | (unique, 0x10000fef, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000fef, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x470290 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 45 | 0x4702a0 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 46 | 0x4702a0 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x7b, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x7b, 4) | inferred |
| 47 | 0x4702a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 48 | 0x4702a0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x7b, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x7b, 4) | inferred |
| 49 | 0x4702a0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x7b, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x7b, 4) | inferred |
| 50 | 0x4702a0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x7b, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x7b, 4) | inferred |
| 51 | 0x4702a0 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x7b, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x7b, 4) | inferred |
| 52 | 0x4702a0 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x7b, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x7b, 4) | inferred |
| 53 | 0x4702a0 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x7b, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x7b, 4) | inferred |
| 54 | 0x4702a4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 55 | 0x4702a4 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x82, 4) | inferred |
| 56 | 0x4702a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x82, 4) | inferred |
| 57 | 0x4702a4 | (unique, 0x100008ea, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x100008ea, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 58 | 0x4702a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100008ea, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008ea, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4702a8 | (stack, 0xfffffffffffffe98, 1) = phi((stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (st... | inferred |
| 60 | 0x4702a8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 61 | 0x4702a8 | (ram, 0x9becb0, 4) = phi((ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4) | inferred |
| 62 | 0x4702a8 | (ram, 0x9d2038, 8) = phi((ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (ram, 0x9d2038, 8), (ram, 0x9d2038, 8) | inferred |
| 63 | 0x4702a8 | (ram, 0x9d2040, 8) = phi((ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (ram, 0x9d2040, 8), (ram, 0x9d2040, 8) | inferred |
| 64 | 0x4702a8 | (ram, 0xdcc378, 1) = phi((ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1) | inferred |
| 65 | 0x4702a8 | (ram, 0xdcc379, 1) = phi((ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1) | inferred |
| 66 | 0x4702a8 | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 67 | 0x4702a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 68 | 0x4702ac | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x4702ac | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x8b, 4) | inferred |
| 70 | 0x4702ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | inferred |
| 71 | 0x4702ac | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x8b, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x8b, 4) | inferred |
| 72 | 0x4702ac | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x8b, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x8b, 4) | inferred |
| 73 | 0x4702ac | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x8b, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x8b, 4) | inferred |
| 74 | 0x4702ac | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x8b, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x8b, 4) | inferred |
| 75 | 0x4702ac | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x8b, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x8b, 4) | inferred |
| 76 | 0x4702ac | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x8b, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x8b, 4) | inferred |
| 77 | 0x4702b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4702b0 | if ((unique, 0x31600, 1)) goto (ram, 0x470ce4, 1) |  | (ram, 0x470ce4, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x4702bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 80 | 0x4702c0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000051a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000051a, 8) | inferred |
| 81 | 0x4702c0 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x9e, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x9e, 4) | inferred |
| 82 | 0x4702c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9e, 4) | inferred |
| 83 | 0x4702c0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x9e, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x9e, 4) | inferred |
| 84 | 0x4702c0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x9e, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x9e, 4) | inferred |
| 85 | 0x4702c0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x9e, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x9e, 4) | inferred |
| 86 | 0x4702c0 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x9e, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x9e, 4) | inferred |
| 87 | 0x4702c0 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x9e, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x9e, 4) | inferred |
| 88 | 0x4702c0 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x9e, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x9e, 4) | inferred |
| 89 | 0x4702c0 | (unique, 0x1000051a, 8) = copy((const, 0x83cff8, 8)) | (unique, 0x1000051a, 8) | (const, 0x83cff8, 8) | inferred |
| 90 | 0x4702c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x4702c4 | if ((unique, 0x31500, 1)) goto (ram, 0x470c78, 1) |  | (ram, 0x470c78, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x4702d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 93 | 0x4702d4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000522, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000522, 8) | inferred |
| 94 | 0x4702d4 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0xb1, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0xb1, 4) | inferred |
| 95 | 0x4702d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | inferred |
| 96 | 0x4702d4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xb1, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xb1, 4) | inferred |
| 97 | 0x4702d4 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xb1, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xb1, 4) | inferred |
| 98 | 0x4702d4 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xb1, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xb1, 4) | inferred |
| 99 | 0x4702d4 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0xb1, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0xb1, 4) | inferred |
| 100 | 0x4702d4 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0xb1, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0xb1, 4) | inferred |
| 101 | 0x4702d4 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0xb1, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0xb1, 4) | inferred |
| 102 | 0x4702d4 | (unique, 0x10000522, 8) = copy((const, 0x83d01c, 8)) | (unique, 0x10000522, 8) | (const, 0x83d01c, 8) | inferred |
| 103 | 0x4702d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 104 | 0x4702d8 | if ((unique, 0x31500, 1)) goto (ram, 0x470c88, 1) |  | (ram, 0x470c88, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x4702e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 106 | 0x4702e8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000052a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000052a, 8) | inferred |
| 107 | 0x4702e8 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0xc4, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0xc4, 4) | inferred |
| 108 | 0x4702e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | inferred |
| 109 | 0x4702e8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xc4, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xc4, 4) | inferred |
| 110 | 0x4702e8 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xc4, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xc4, 4) | inferred |
| 111 | 0x4702e8 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xc4, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xc4, 4) | inferred |
| 112 | 0x4702e8 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0xc4, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0xc4, 4) | inferred |
| 113 | 0x4702e8 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0xc4, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0xc4, 4) | inferred |
| 114 | 0x4702e8 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0xc4, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0xc4, 4) | inferred |
| 115 | 0x4702e8 | (unique, 0x1000052a, 8) = copy((const, 0x83d04a, 8)) | (unique, 0x1000052a, 8) | (const, 0x83d04a, 8) | inferred |
| 116 | 0x4702ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x4702ec | if ((unique, 0x31500, 1)) goto (ram, 0x470c94, 1) |  | (ram, 0x470c94, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x4702f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 119 | 0x4702fc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000532, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000532, 8) | inferred |
| 120 | 0x4702fc | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0xd7, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0xd7, 4) | inferred |
| 121 | 0x4702fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd7, 4) | inferred |
| 122 | 0x4702fc | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xd7, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xd7, 4) | inferred |
| 123 | 0x4702fc | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xd7, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xd7, 4) | inferred |
| 124 | 0x4702fc | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xd7, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xd7, 4) | inferred |
| 125 | 0x4702fc | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0xd7, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0xd7, 4) | inferred |
| 126 | 0x4702fc | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0xd7, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0xd7, 4) | inferred |
| 127 | 0x4702fc | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0xd7, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0xd7, 4) | inferred |
| 128 | 0x4702fc | (unique, 0x10000532, 8) = copy((const, 0x83d060, 8)) | (unique, 0x10000532, 8) | (const, 0x83d060, 8) | inferred |
| 129 | 0x470300 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x470300 | if ((unique, 0x31500, 1)) goto (ram, 0x470ca0, 1) |  | (ram, 0x470ca0, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x47030c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 132 | 0x470310 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000053a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000053a, 8) | inferred |
| 133 | 0x470310 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0xea, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0xea, 4) | inferred |
| 134 | 0x470310 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xea, 4) | inferred |
| 135 | 0x470310 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xea, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xea, 4) | inferred |
| 136 | 0x470310 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xea, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xea, 4) | inferred |
| 137 | 0x470310 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xea, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xea, 4) | inferred |
| 138 | 0x470310 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0xea, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0xea, 4) | inferred |
| 139 | 0x470310 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0xea, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0xea, 4) | inferred |
| 140 | 0x470310 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0xea, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0xea, 4) | inferred |
| 141 | 0x470310 | (unique, 0x1000053a, 8) = copy((const, 0x83d080, 8)) | (unique, 0x1000053a, 8) | (const, 0x83d080, 8) | inferred |
| 142 | 0x470314 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x470314 | if ((unique, 0x31500, 1)) goto (ram, 0x470cac, 1) |  | (ram, 0x470cac, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x470320 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 145 | 0x470324 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000542, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000542, 8) | inferred |
| 146 | 0x470324 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0xfd, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0xfd, 4) | inferred |
| 147 | 0x470324 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | inferred |
| 148 | 0x470324 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0xfd, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0xfd, 4) | inferred |
| 149 | 0x470324 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0xfd, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0xfd, 4) | inferred |
| 150 | 0x470324 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0xfd, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0xfd, 4) | inferred |
| 151 | 0x470324 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0xfd, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0xfd, 4) | inferred |
| 152 | 0x470324 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0xfd, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0xfd, 4) | inferred |
| 153 | 0x470324 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0xfd, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0xfd, 4) | inferred |
| 154 | 0x470324 | (unique, 0x10000542, 8) = copy((const, 0x83d09a, 8)) | (unique, 0x10000542, 8) | (const, 0x83d09a, 8) | inferred |
| 155 | 0x470328 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 156 | 0x470328 | if ((unique, 0x31500, 1)) goto (ram, 0x470cb8, 1) |  | (ram, 0x470cb8, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x470334 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 158 | 0x470338 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000054a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000054a, 8) | inferred |
| 159 | 0x470338 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x110, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x110, 4) | inferred |
| 160 | 0x470338 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x110, 4) | inferred |
| 161 | 0x470338 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x110, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x110, 4) | inferred |
| 162 | 0x470338 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x110, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x110, 4) | inferred |
| 163 | 0x470338 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x110, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x110, 4) | inferred |
| 164 | 0x470338 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x110, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x110, 4) | inferred |
| 165 | 0x470338 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x110, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x110, 4) | inferred |
| 166 | 0x470338 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x110, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x110, 4) | inferred |
| 167 | 0x470338 | (unique, 0x1000054a, 8) = copy((const, 0x83d0b0, 8)) | (unique, 0x1000054a, 8) | (const, 0x83d0b0, 8) | inferred |
| 168 | 0x47033c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 169 | 0x47033c | if ((unique, 0x31500, 1)) goto (ram, 0x470cc4, 1) |  | (ram, 0x470cc4, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x470348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 171 | 0x47034c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000552, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000552, 8) | inferred |
| 172 | 0x47034c | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x123, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x123, 4) | inferred |
| 173 | 0x47034c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | inferred |
| 174 | 0x47034c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x123, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x123, 4) | inferred |
| 175 | 0x47034c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x123, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x123, 4) | inferred |
| 176 | 0x47034c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x123, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x123, 4) | inferred |
| 177 | 0x47034c | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x123, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x123, 4) | inferred |
| 178 | 0x47034c | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x123, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x123, 4) | inferred |
| 179 | 0x47034c | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x123, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x123, 4) | inferred |
| 180 | 0x47034c | (unique, 0x10000552, 8) = copy((const, 0x83d0cc, 8)) | (unique, 0x10000552, 8) | (const, 0x83d0cc, 8) | inferred |
| 181 | 0x470350 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 182 | 0x470350 | if ((unique, 0x31500, 1)) goto (ram, 0x470d18, 1) |  | (ram, 0x470d18, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x47035c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 184 | 0x470360 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000055a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000055a, 8) | inferred |
| 185 | 0x470360 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x136, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x136, 4) | inferred |
| 186 | 0x470360 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | inferred |
| 187 | 0x470360 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x136, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x136, 4) | inferred |
| 188 | 0x470360 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x136, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x136, 4) | inferred |
| 189 | 0x470360 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x136, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x136, 4) | inferred |
| 190 | 0x470360 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x136, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x136, 4) | inferred |
| 191 | 0x470360 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x136, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x136, 4) | inferred |
| 192 | 0x470360 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x136, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x136, 4) | inferred |
| 193 | 0x470360 | (unique, 0x1000055a, 8) = copy((const, 0x83d0e8, 8)) | (unique, 0x1000055a, 8) | (const, 0x83d0e8, 8) | inferred |
| 194 | 0x470364 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x470364 | if ((unique, 0x31500, 1)) goto (ram, 0x470d20, 1) |  | (ram, 0x470d20, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x470370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 197 | 0x470374 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000562, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000562, 8) | inferred |
| 198 | 0x470374 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x149, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x149, 4) | inferred |
| 199 | 0x470374 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | inferred |
| 200 | 0x470374 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x149, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x149, 4) | inferred |
| 201 | 0x470374 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x149, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x149, 4) | inferred |
| 202 | 0x470374 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x149, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x149, 4) | inferred |
| 203 | 0x470374 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x149, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x149, 4) | inferred |
| 204 | 0x470374 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x149, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x149, 4) | inferred |
| 205 | 0x470374 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x149, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x149, 4) | inferred |
| 206 | 0x470374 | (unique, 0x10000562, 8) = copy((const, 0x83d104, 8)) | (unique, 0x10000562, 8) | (const, 0x83d104, 8) | inferred |
| 207 | 0x470378 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 208 | 0x470378 | if ((unique, 0x31500, 1)) goto (ram, 0x470d28, 1) |  | (ram, 0x470d28, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x470384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 210 | 0x470388 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000056a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000056a, 8) | inferred |
| 211 | 0x470388 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x15c, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x15c, 4) | inferred |
| 212 | 0x470388 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15c, 4) | inferred |
| 213 | 0x470388 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x15c, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x15c, 4) | inferred |
| 214 | 0x470388 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x15c, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x15c, 4) | inferred |
| 215 | 0x470388 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x15c, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x15c, 4) | inferred |
| 216 | 0x470388 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x15c, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x15c, 4) | inferred |
| 217 | 0x470388 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x15c, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x15c, 4) | inferred |
| 218 | 0x470388 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x15c, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x15c, 4) | inferred |
| 219 | 0x470388 | (unique, 0x1000056a, 8) = copy((const, 0x83d127, 8)) | (unique, 0x1000056a, 8) | (const, 0x83d127, 8) | inferred |
| 220 | 0x47038c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x47038c | if ((unique, 0x31500, 1)) goto (ram, 0x470d30, 1) |  | (ram, 0x470d30, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x470398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 223 | 0x47039c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000572, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000572, 8) | inferred |
| 224 | 0x47039c | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x16f, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x16f, 4) | inferred |
| 225 | 0x47039c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16f, 4) | inferred |
| 226 | 0x47039c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x16f, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x16f, 4) | inferred |
| 227 | 0x47039c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x16f, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x16f, 4) | inferred |
| 228 | 0x47039c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x16f, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x16f, 4) | inferred |
| 229 | 0x47039c | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x16f, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x16f, 4) | inferred |
| 230 | 0x47039c | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x16f, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x16f, 4) | inferred |
| 231 | 0x47039c | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x16f, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x16f, 4) | inferred |
| 232 | 0x47039c | (unique, 0x10000572, 8) = copy((const, 0x83d145, 8)) | (unique, 0x10000572, 8) | (const, 0x83d145, 8) | inferred |
| 233 | 0x4703a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x4703a0 | if ((unique, 0x31500, 1)) goto (ram, 0x470d38, 1) |  | (ram, 0x470d38, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x4703ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 236 | 0x4703b0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000057a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000057a, 8) | inferred |
| 237 | 0x4703b0 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x182, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x182, 4) | inferred |
| 238 | 0x4703b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x182, 4) | inferred |
| 239 | 0x4703b0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x182, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x182, 4) | inferred |
| 240 | 0x4703b0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x182, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x182, 4) | inferred |
| 241 | 0x4703b0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x182, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x182, 4) | inferred |
| 242 | 0x4703b0 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x182, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x182, 4) | inferred |
| 243 | 0x4703b0 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x182, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x182, 4) | inferred |
| 244 | 0x4703b0 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x182, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x182, 4) | inferred |
| 245 | 0x4703b0 | (unique, 0x1000057a, 8) = copy((const, 0x83d164, 8)) | (unique, 0x1000057a, 8) | (const, 0x83d164, 8) | inferred |
| 246 | 0x4703b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 247 | 0x4703b4 | if ((unique, 0x31500, 1)) goto (ram, 0x470d40, 1) |  | (ram, 0x470d40, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x4703c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 249 | 0x4703c4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000582, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000582, 8) | inferred |
| 250 | 0x4703c4 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x195, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x195, 4) | inferred |
| 251 | 0x4703c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x195, 4) | inferred |
| 252 | 0x4703c4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x195, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x195, 4) | inferred |
| 253 | 0x4703c4 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x195, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x195, 4) | inferred |
| 254 | 0x4703c4 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x195, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x195, 4) | inferred |
| 255 | 0x4703c4 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x195, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x195, 4) | inferred |
| 256 | 0x4703c4 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x195, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x195, 4) | inferred |
| 257 | 0x4703c4 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x195, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x195, 4) | inferred |
| 258 | 0x4703c4 | (unique, 0x10000582, 8) = copy((const, 0x83d18a, 8)) | (unique, 0x10000582, 8) | (const, 0x83d18a, 8) | inferred |
| 259 | 0x4703c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 260 | 0x4703c8 | if ((unique, 0x31500, 1)) goto (ram, 0x470d48, 1) |  | (ram, 0x470d48, 1), (unique, 0x31500, 1) | inferred |
| 261 | 0x4703d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 262 | 0x4703d8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000058a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000058a, 8) | inferred |
| 263 | 0x4703d8 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x1a8, 4) | inferred |
| 264 | 0x4703d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4) | inferred |
| 265 | 0x4703d8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1a8, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1a8, 4) | inferred |
| 266 | 0x4703d8 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x1a8, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x1a8, 4) | inferred |
| 267 | 0x4703d8 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x1a8, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x1a8, 4) | inferred |
| 268 | 0x4703d8 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x1a8, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x1a8, 4) | inferred |
| 269 | 0x4703d8 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x1a8, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x1a8, 4) | inferred |
| 270 | 0x4703d8 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x1a8, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x1a8, 4) | inferred |
| 271 | 0x4703d8 | (unique, 0x1000058a, 8) = copy((const, 0x83d1b2, 8)) | (unique, 0x1000058a, 8) | (const, 0x83d1b2, 8) | inferred |
| 272 | 0x4703dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 273 | 0x4703dc | if ((unique, 0x31500, 1)) goto (ram, 0x470d50, 1) |  | (ram, 0x470d50, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x4703e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 275 | 0x4703ec | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000592, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000592, 8) | inferred |
| 276 | 0x4703ec | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x1bb, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x1bb, 4) | inferred |
| 277 | 0x4703ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bb, 4) | inferred |
| 278 | 0x4703ec | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1bb, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1bb, 4) | inferred |
| 279 | 0x4703ec | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x1bb, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x1bb, 4) | inferred |
| 280 | 0x4703ec | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x1bb, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x1bb, 4) | inferred |
| 281 | 0x4703ec | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x1bb, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x1bb, 4) | inferred |
| 282 | 0x4703ec | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x1bb, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x1bb, 4) | inferred |
| 283 | 0x4703ec | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x1bb, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x1bb, 4) | inferred |
| 284 | 0x4703ec | (unique, 0x10000592, 8) = copy((const, 0x83d1d1, 8)) | (unique, 0x10000592, 8) | (const, 0x83d1d1, 8) | inferred |
| 285 | 0x4703f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 286 | 0x4703f0 | if ((unique, 0x31500, 1)) goto (ram, 0x470d58, 1) |  | (ram, 0x470d58, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x4703fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 288 | 0x470400 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000059a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000059a, 8) | inferred |
| 289 | 0x470400 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x1ce, 4) | inferred |
| 290 | 0x470400 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4) | inferred |
| 291 | 0x470400 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1ce, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1ce, 4) | inferred |
| 292 | 0x470400 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x1ce, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x1ce, 4) | inferred |
| 293 | 0x470400 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x1ce, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x1ce, 4) | inferred |
| 294 | 0x470400 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x1ce, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x1ce, 4) | inferred |
| 295 | 0x470400 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x1ce, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x1ce, 4) | inferred |
| 296 | 0x470400 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x1ce, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x1ce, 4) | inferred |
| 297 | 0x470400 | (unique, 0x1000059a, 8) = copy((const, 0x83d1f1, 8)) | (unique, 0x1000059a, 8) | (const, 0x83d1f1, 8) | inferred |
| 298 | 0x470404 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 299 | 0x470404 | if ((unique, 0x31500, 1)) goto (ram, 0x470d60, 1) |  | (ram, 0x470d60, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x470410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 301 | 0x470414 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005a2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005a2, 8) | inferred |
| 302 | 0x470414 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x1e1, 4) | inferred |
| 303 | 0x470414 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4) | inferred |
| 304 | 0x470414 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1e1, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1e1, 4) | inferred |
| 305 | 0x470414 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x1e1, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x1e1, 4) | inferred |
| 306 | 0x470414 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x1e1, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x1e1, 4) | inferred |
| 307 | 0x470414 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x1e1, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x1e1, 4) | inferred |
| 308 | 0x470414 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x1e1, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x1e1, 4) | inferred |
| 309 | 0x470414 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x1e1, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x1e1, 4) | inferred |
| 310 | 0x470414 | (unique, 0x100005a2, 8) = copy((const, 0x83d20b, 8)) | (unique, 0x100005a2, 8) | (const, 0x83d20b, 8) | inferred |
| 311 | 0x470418 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 312 | 0x470418 | if ((unique, 0x31500, 1)) goto (ram, 0x470d68, 1) |  | (ram, 0x470d68, 1), (unique, 0x31500, 1) | inferred |
| 313 | 0x470424 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 314 | 0x470428 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005aa, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005aa, 8) | inferred |
| 315 | 0x470428 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x1f4, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x1f4, 4) | inferred |
| 316 | 0x470428 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4) | inferred |
| 317 | 0x470428 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x1f4, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x1f4, 4) | inferred |
| 318 | 0x470428 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x1f4, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x1f4, 4) | inferred |
| 319 | 0x470428 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x1f4, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x1f4, 4) | inferred |
| 320 | 0x470428 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x1f4, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x1f4, 4) | inferred |
| 321 | 0x470428 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x1f4, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x1f4, 4) | inferred |
| 322 | 0x470428 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x1f4, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x1f4, 4) | inferred |
| 323 | 0x470428 | (unique, 0x100005aa, 8) = copy((const, 0x83d222, 8)) | (unique, 0x100005aa, 8) | (const, 0x83d222, 8) | inferred |
| 324 | 0x47042c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 325 | 0x47042c | if ((unique, 0x31500, 1)) goto (ram, 0x470d70, 1) |  | (ram, 0x470d70, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x470438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 327 | 0x47043c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005b2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005b2, 8) | inferred |
| 328 | 0x47043c | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x207, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x207, 4) | inferred |
| 329 | 0x47043c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x207, 4) | inferred |
| 330 | 0x47043c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x207, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x207, 4) | inferred |
| 331 | 0x47043c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x207, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x207, 4) | inferred |
| 332 | 0x47043c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x207, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x207, 4) | inferred |
| 333 | 0x47043c | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x207, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x207, 4) | inferred |
| 334 | 0x47043c | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x207, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x207, 4) | inferred |
| 335 | 0x47043c | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x207, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x207, 4) | inferred |
| 336 | 0x47043c | (unique, 0x100005b2, 8) = copy((const, 0x83d239, 8)) | (unique, 0x100005b2, 8) | (const, 0x83d239, 8) | inferred |
| 337 | 0x470440 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 338 | 0x470440 | if ((unique, 0x31500, 1)) goto (ram, 0x470d78, 1) |  | (ram, 0x470d78, 1), (unique, 0x31500, 1) | inferred |
| 339 | 0x47044c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 340 | 0x470450 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005ba, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005ba, 8) | inferred |
| 341 | 0x470450 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x21a, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x21a, 4) | inferred |
| 342 | 0x470450 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21a, 4) | inferred |
| 343 | 0x470450 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x21a, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x21a, 4) | inferred |
| 344 | 0x470450 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x21a, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x21a, 4) | inferred |
| 345 | 0x470450 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x21a, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x21a, 4) | inferred |
| 346 | 0x470450 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x21a, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x21a, 4) | inferred |
| 347 | 0x470450 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x21a, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x21a, 4) | inferred |
| 348 | 0x470450 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x21a, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x21a, 4) | inferred |
| 349 | 0x470450 | (unique, 0x100005ba, 8) = copy((const, 0x83d250, 8)) | (unique, 0x100005ba, 8) | (const, 0x83d250, 8) | inferred |
| 350 | 0x470454 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 351 | 0x470454 | if ((unique, 0x31500, 1)) goto (ram, 0x470d80, 1) |  | (ram, 0x470d80, 1), (unique, 0x31500, 1) | inferred |
| 352 | 0x470460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 353 | 0x470464 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005c2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005c2, 8) | inferred |
| 354 | 0x470464 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x22d, 4) | inferred |
| 355 | 0x470464 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22d, 4) | inferred |
| 356 | 0x470464 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x22d, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x22d, 4) | inferred |
| 357 | 0x470464 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x22d, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x22d, 4) | inferred |
| 358 | 0x470464 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x22d, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x22d, 4) | inferred |
| 359 | 0x470464 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x22d, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x22d, 4) | inferred |
| 360 | 0x470464 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x22d, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x22d, 4) | inferred |
| 361 | 0x470464 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x22d, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x22d, 4) | inferred |
| 362 | 0x470464 | (unique, 0x100005c2, 8) = copy((const, 0x83d270, 8)) | (unique, 0x100005c2, 8) | (const, 0x83d270, 8) | inferred |
| 363 | 0x470468 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 364 | 0x470468 | if ((unique, 0x31500, 1)) goto (ram, 0x470d88, 1) |  | (ram, 0x470d88, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x470474 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 366 | 0x470478 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005ca, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005ca, 8) | inferred |
| 367 | 0x470478 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x240, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x240, 4) | inferred |
| 368 | 0x470478 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x240, 4) | inferred |
| 369 | 0x470478 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x240, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x240, 4) | inferred |
| 370 | 0x470478 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x240, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x240, 4) | inferred |
| 371 | 0x470478 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x240, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x240, 4) | inferred |
| 372 | 0x470478 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x240, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x240, 4) | inferred |
| 373 | 0x470478 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x240, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x240, 4) | inferred |
| 374 | 0x470478 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x240, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x240, 4) | inferred |
| 375 | 0x470478 | (unique, 0x100005ca, 8) = copy((const, 0x83d291, 8)) | (unique, 0x100005ca, 8) | (const, 0x83d291, 8) | inferred |
| 376 | 0x47047c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 377 | 0x47047c | if ((unique, 0x31500, 1)) goto (ram, 0x470d90, 1) |  | (ram, 0x470d90, 1), (unique, 0x31500, 1) | inferred |
| 378 | 0x470488 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 379 | 0x47048c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005d2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005d2, 8) | inferred |
| 380 | 0x47048c | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x253, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x253, 4) | inferred |
| 381 | 0x47048c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x253, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x253, 4) | inferred |
| 382 | 0x47048c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x253, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x253, 4) | inferred |
| 383 | 0x47048c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x253, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x253, 4) | inferred |
| 384 | 0x47048c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x253, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x253, 4) | inferred |
| 385 | 0x47048c | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x253, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x253, 4) | inferred |
| 386 | 0x47048c | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x253, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x253, 4) | inferred |
| 387 | 0x47048c | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x253, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x253, 4) | inferred |
| 388 | 0x47048c | (unique, 0x100005d2, 8) = copy((const, 0x83d2ac, 8)) | (unique, 0x100005d2, 8) | (const, 0x83d2ac, 8) | inferred |
| 389 | 0x470490 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 390 | 0x470490 | if ((unique, 0x31500, 1)) goto (ram, 0x470d98, 1) |  | (ram, 0x470d98, 1), (unique, 0x31500, 1) | inferred |
| 391 | 0x47049c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 392 | 0x4704a0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005da, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005da, 8) | inferred |
| 393 | 0x4704a0 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x266, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x266, 4) | inferred |
| 394 | 0x4704a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x266, 4) | inferred |
| 395 | 0x4704a0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x266, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x266, 4) | inferred |
| 396 | 0x4704a0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x266, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x266, 4) | inferred |
| 397 | 0x4704a0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x266, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x266, 4) | inferred |
| 398 | 0x4704a0 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x266, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x266, 4) | inferred |
| 399 | 0x4704a0 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x266, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x266, 4) | inferred |
| 400 | 0x4704a0 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x266, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x266, 4) | inferred |
| 401 | 0x4704a0 | (unique, 0x100005da, 8) = copy((const, 0x83d2d0, 8)) | (unique, 0x100005da, 8) | (const, 0x83d2d0, 8) | inferred |
| 402 | 0x4704a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 403 | 0x4704a4 | if ((unique, 0x31500, 1)) goto (ram, 0x470da0, 1) |  | (ram, 0x470da0, 1), (unique, 0x31500, 1) | inferred |
| 404 | 0x4704b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 405 | 0x4704b4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005e2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005e2, 8) | inferred |
| 406 | 0x4704b4 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x279, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x279, 4) | inferred |
| 407 | 0x4704b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x279, 4) | inferred |
| 408 | 0x4704b4 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x279, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x279, 4) | inferred |
| 409 | 0x4704b4 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x279, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x279, 4) | inferred |
| 410 | 0x4704b4 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x279, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x279, 4) | inferred |
| 411 | 0x4704b4 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x279, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x279, 4) | inferred |
| 412 | 0x4704b4 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x279, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x279, 4) | inferred |
| 413 | 0x4704b4 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x279, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x279, 4) | inferred |
| 414 | 0x4704b4 | (unique, 0x100005e2, 8) = copy((const, 0x83d2e5, 8)) | (unique, 0x100005e2, 8) | (const, 0x83d2e5, 8) | inferred |
| 415 | 0x4704b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 416 | 0x4704b8 | if ((unique, 0x31500, 1)) goto (ram, 0x470dac, 1) |  | (ram, 0x470dac, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x4704c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 418 | 0x4704c8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005ea, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005ea, 8) | inferred |
| 419 | 0x4704c8 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x28c, 4) | inferred |
| 420 | 0x4704c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x28c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28c, 4) | inferred |
| 421 | 0x4704c8 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x28c, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x28c, 4) | inferred |
| 422 | 0x4704c8 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x28c, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x28c, 4) | inferred |
| 423 | 0x4704c8 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x28c, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x28c, 4) | inferred |
| 424 | 0x4704c8 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x28c, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x28c, 4) | inferred |
| 425 | 0x4704c8 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x28c, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x28c, 4) | inferred |
| 426 | 0x4704c8 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x28c, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x28c, 4) | inferred |
| 427 | 0x4704c8 | (unique, 0x100005ea, 8) = copy((const, 0x83d2fc, 8)) | (unique, 0x100005ea, 8) | (const, 0x83d2fc, 8) | inferred |
| 428 | 0x4704cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 429 | 0x4704cc | if ((unique, 0x31500, 1)) goto (ram, 0x470dd8, 1) |  | (ram, 0x470dd8, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x4704d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 431 | 0x4704dc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005f2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005f2, 8) | inferred |
| 432 | 0x4704dc | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x29f, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x29f, 4) | inferred |
| 433 | 0x4704dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29f, 4) | inferred |
| 434 | 0x4704dc | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x29f, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x29f, 4) | inferred |
| 435 | 0x4704dc | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x29f, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x29f, 4) | inferred |
| 436 | 0x4704dc | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x29f, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x29f, 4) | inferred |
| 437 | 0x4704dc | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x29f, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x29f, 4) | inferred |
| 438 | 0x4704dc | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x29f, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x29f, 4) | inferred |
| 439 | 0x4704dc | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x29f, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x29f, 4) | inferred |
| 440 | 0x4704dc | (unique, 0x100005f2, 8) = copy((const, 0x83d30a, 8)) | (unique, 0x100005f2, 8) | (const, 0x83d30a, 8) | inferred |
| 441 | 0x4704e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 442 | 0x4704e0 | if ((unique, 0x31500, 1)) goto (ram, 0x470dd0, 1) |  | (ram, 0x470dd0, 1), (unique, 0x31500, 1) | inferred |
| 443 | 0x4704ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 444 | 0x4704f0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100004e2, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100004e2, 8) | inferred |
| 445 | 0x4704f0 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x2b2, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x2b2, 4) | inferred |
| 446 | 0x4704f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2b2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2b2, 4) | inferred |
| 447 | 0x4704f0 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x2b2, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x2b2, 4) | inferred |
| 448 | 0x4704f0 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x2b2, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x2b2, 4) | inferred |
| 449 | 0x4704f0 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x2b2, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x2b2, 4) | inferred |
| 450 | 0x4704f0 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x2b2, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x2b2, 4) | inferred |
| 451 | 0x4704f0 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x2b2, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x2b2, 4) | inferred |
| 452 | 0x4704f0 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x2b2, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x2b2, 4) | inferred |
| 453 | 0x4704f0 | (unique, 0x100004e2, 8) = copy((const, 0x83a010, 8)) | (unique, 0x100004e2, 8) | (const, 0x83a010, 8) | inferred |
| 454 | 0x4704f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 455 | 0x4704f4 | if ((unique, 0x31500, 1)) goto (ram, 0x470dd0, 1) |  | (ram, 0x470dd0, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x470500 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 457 | 0x470504 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100004ea, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100004ea, 8) | inferred |
| 458 | 0x470504 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x2c5, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x2c5, 4) | inferred |
| 459 | 0x470504 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4) | inferred |
| 460 | 0x470504 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x2c5, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x2c5, 4) | inferred |
| 461 | 0x470504 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x2c5, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x2c5, 4) | inferred |
| 462 | 0x470504 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x2c5, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x2c5, 4) | inferred |
| 463 | 0x470504 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x2c5, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x2c5, 4) | inferred |
| 464 | 0x470504 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x2c5, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x2c5, 4) | inferred |
| 465 | 0x470504 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x2c5, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x2c5, 4) | inferred |
| 466 | 0x470504 | (unique, 0x100004ea, 8) = copy((const, 0x83a025, 8)) | (unique, 0x100004ea, 8) | (const, 0x83a025, 8) | inferred |
| 467 | 0x470508 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 468 | 0x470508 | if ((unique, 0x31500, 1)) goto (ram, 0x470dd0, 1) |  | (ram, 0x470dd0, 1), (unique, 0x31500, 1) | inferred |
| 469 | 0x470514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 470 | 0x470518 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000502, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000502, 8) | inferred |
| 471 | 0x470518 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x2d8, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x2d8, 4) | inferred |
| 472 | 0x470518 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4) | inferred |
| 473 | 0x470518 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x2d8, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x2d8, 4) | inferred |
| 474 | 0x470518 | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x2d8, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x2d8, 4) | inferred |
| 475 | 0x470518 | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x2d8, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x2d8, 4) | inferred |
| 476 | 0x470518 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x2d8, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x2d8, 4) | inferred |
| 477 | 0x470518 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x2d8, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x2d8, 4) | inferred |
| 478 | 0x470518 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x2d8, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x2d8, 4) | inferred |
| 479 | 0x470518 | (unique, 0x10000502, 8) = copy((const, 0x83a070, 8)) | (unique, 0x10000502, 8) | (const, 0x83a070, 8) | inferred |
| 480 | 0x47051c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 481 | 0x47051c | if ((unique, 0x31500, 1)) goto (ram, 0x470dd0, 1) |  | (ram, 0x470dd0, 1), (unique, 0x31500, 1) | inferred |
| 482 | 0x470528 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 483 | 0x47052c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000050a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000050a, 8) | inferred |
| 484 | 0x47052c | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x2eb, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x2eb, 4) | inferred |
| 485 | 0x47052c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2eb, 4) | inferred |
| 486 | 0x47052c | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x2eb, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x2eb, 4) | inferred |
| 487 | 0x47052c | (ram, 0x9d2038, 8) = indirect((ram, 0x9d2038, 8), (const, 0x2eb, 4)) | (ram, 0x9d2038, 8) | (ram, 0x9d2038, 8), (const, 0x2eb, 4) | inferred |
| 488 | 0x47052c | (ram, 0x9d2040, 8) = indirect((ram, 0x9d2040, 8), (const, 0x2eb, 4)) | (ram, 0x9d2040, 8) | (ram, 0x9d2040, 8), (const, 0x2eb, 4) | inferred |
| 489 | 0x47052c | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x2eb, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x2eb, 4) | inferred |
| 490 | 0x47052c | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x2eb, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x2eb, 4) | inferred |
| 491 | 0x47052c | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x2eb, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x2eb, 4) | inferred |
| 492 | 0x47052c | (unique, 0x1000050a, 8) = copy((const, 0x83a083, 8)) | (unique, 0x1000050a, 8) | (const, 0x83a083, 8) | inferred |
| 493 | 0x470530 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 494 | 0x470530 | if ((unique, 0x31500, 1)) goto (ram, 0x470dd0, 1) |  | (ram, 0x470dd0, 1), (unique, 0x31500, 1) | inferred |
| 495 | 0x47053c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 496 | 0x470540 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100005fa, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100005fa, 8) | inferred |
| 497 | 0x470540 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x2fe, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x2fe, 4) | inferred |
| 498 | 0x470540 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2fe, 4) | inferred |
| 499 | 0x470540 | (ram, 0x9becb0, 4) = indirect((ram, 0x9becb0, 4), (const, 0x2fe, 4)) | (ram, 0x9becb0, 4) | (ram, 0x9becb0, 4), (const, 0x2fe, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 260 | **Edges:** 390

```mermaid
flowchart TD
    BB0["Block 0\n0x4701f4\n0x470238"]
    BB1["Block 1\n0x47023c\n0x47025c"]
    BB2["Block 2\n0x470260\n0x470278"]
    BB3["Block 3\n0x47027c\n0x470288"]
    BB4["Block 4\n0x47028c\n0x4702a4"]
    BB5["Block 5\n0x4702a8\n0x4702b0"]
    BB6["Block 6\n0x4702b4\n0x4702c4"]
    BB7["Block 7\n0x470c78\n0x470c84"]
    BB8["Block 8\n0x4702c8\n0x4702d8"]
    BB9["Block 9\n0x470c88\n0x470c90"]
    BB10["Block 10\n0x4702dc\n0x4702ec"]
    BB11["Block 11\n0x470c94\n0x470c9c"]
    BB12["Block 12\n0x4702f0\n0x470300"]
    BB13["Block 13\n0x470ca0\n0x470ca8"]
    BB14["Block 14\n0x470304\n0x470314"]
    BB15["Block 15\n0x470cac\n0x470cb4"]
    BB16["Block 16\n0x470318\n0x470328"]
    BB17["Block 17\n0x470cb8\n0x470cc0"]
    BB18["Block 18\n0x47032c\n0x47033c"]
    BB19["Block 19\n0x470340\n0x470350"]
    BB20["Block 20\n0x470d18\n0x470d1c"]
    BB21["Block 21\n0x470354\n0x470364"]
    BB22["Block 22\n0x470d20\n0x470d24"]
    BB23["Block 23\n0x470368\n0x470378"]
    BB24["Block 24\n0x470d28\n0x470d2c"]
    BB25["Block 25\n0x47037c\n0x47038c"]
    BB26["Block 26\n0x470d30\n0x470d34"]
    BB27["Block 27\n0x470390\n0x4703a0"]
    BB28["Block 28\n0x470d38\n0x470d3c"]
    BB29["Block 29\n0x4703a4\n0x4703b4"]
    BB30["Block 30\n0x470d40\n0x470d44"]
    BB31["Block 31\n0x4703b8\n0x4703c8"]
    BB32["Block 32\n0x470d48\n0x470d4c"]
    BB33["Block 33\n0x4703cc\n0x4703dc"]
    BB34["Block 34\n0x470d50\n0x470d54"]
    BB35["Block 35\n0x4703e0\n0x4703f0"]
    BB36["Block 36\n0x470d58\n0x470d5c"]
    BB37["Block 37\n0x4703f4\n0x470404"]
    BB38["Block 38\n0x470d60\n0x470d64"]
    BB39["Block 39\n0x470408\n0x470418"]
    BB40["Block 40\n0x470d68\n0x470d6c"]
    BB41["Block 41\n0x47041c\n0x47042c"]
    BB42["Block 42\n0x470d70\n0x470d74"]
    BB43["Block 43\n0x470430\n0x470440"]
    BB44["Block 44\n0x470d78\n0x470d7c"]
    BB45["Block 45\n0x470444\n0x470454"]
    BB46["Block 46\n0x470d80\n0x470d84"]
    BB47["Block 47\n0x470458\n0x470468"]
    BB48["Block 48\n0x470d88\n0x470d8c"]
    BB49["Block 49\n0x47046c\n0x47047c"]
    BB50["Block 50\n0x470d90\n0x470d94"]
    BB51["Block 51\n0x470480\n0x470490"]
    BB52["Block 52\n0x470d98\n0x470d9c"]
    BB53["Block 53\n0x470494\n0x4704a4"]
    BB54["Block 54\n0x470da0\n0x470da4"]
    BB55["Block 55\n0x4704a8\n0x4704b8"]
    BB56["Block 56\n0x4704bc\n0x4704cc"]
    BB57["Block 57\n0x470dd8\n0x470dd8"]
    BB58["Block 58\n0x4704d0\n0x4704e0"]
    BB59["Block 59\n0x4704e4\n0x4704f4"]
    BB60["Block 60\n0x4704f8\n0x470508"]
    BB61["Block 61\n0x47050c\n0x47051c"]
    BB62["Block 62\n0x470520\n0x470530"]
    BB63["Block 63\n0x470dd0\n0x470dd4"]
    BB64["Block 64\n0x470534\n0x470544"]
    BB65["Block 65\n0x470e10\n0x470e14"]
    BB66["Block 66\n0x470548\n0x470558"]
    BB67["Block 67\n0x470e20\n0x470e24"]
    BB68["Block 68\n0x47055c\n0x47056c"]
    BB69["Block 69\n0x470570\n0x470580"]
    BB70["Block 70\n0x470e18\n0x470e1c"]
    BB71["Block 71\n0x470584\n0x470594"]
    BB72["Block 72\n0x470e28\n0x470e2c"]
    BB73["Block 73\n0x470598\n0x4705a8"]
    BB74["Block 74\n0x470e30\n0x470e34"]
    BB75["Block 75\n0x4705ac\n0x4705bc"]
    BB76["Block 76\n0x470e38\n0x470e3c"]
    BB77["Block 77\n0x4705c0\n0x4705d0"]
    BB78["Block 78\n0x470e40\n0x470e44"]
    BB79["Block 79\n0x4705d4\n0x4705e4"]
    BB80["Block 80\n0x470e48\n0x470e4c"]
    BB81["Block 81\n0x4705e8\n0x4705f8"]
    BB82["Block 82\n0x470e50\n0x470e54"]
    BB83["Block 83\n0x4705fc\n0x47060c"]
    BB84["Block 84\n0x470e60\n0x470e64"]
    BB85["Block 85\n0x470610\n0x470620"]
    BB86["Block 86\n0x470624\n0x470634"]
    BB87["Block 87\n0x470e58\n0x470e5c"]
    BB88["Block 88\n0x470638\n0x470648"]
    BB89["Block 89\n0x470e68\n0x470e6c"]
    BB90["Block 90\n0x47064c\n0x47065c"]
    BB91["Block 91\n0x470e70\n0x470e74"]
    BB92["Block 92\n0x470660\n0x470670"]
    BB93["Block 93\n0x470e78\n0x470e7c"]
    BB94["Block 94\n0x470674\n0x470684"]
    BB95["Block 95\n0x470e80\n0x470e84"]
    BB96["Block 96\n0x470688\n0x470698"]
    BB97["Block 97\n0x470e88\n0x470e8c"]
    BB98["Block 98\n0x47069c\n0x4706ac"]
    BB99["Block 99\n0x470e90\n0x470e94"]
    BB100["Block 100\n0x4706b0\n0x4706c0"]
    BB101["Block 101\n0x470e98\n0x470e9c"]
    BB102["Block 102\n0x4706c4\n0x4706d4"]
    BB103["Block 103\n0x470ea0\n0x470ea4"]
    BB104["Block 104\n0x4706d8\n0x4706e8"]
    BB105["Block 105\n0x470ea8\n0x470eac"]
    BB106["Block 106\n0x4706ec\n0x4706fc"]
    BB107["Block 107\n0x470eb0\n0x470eb4"]
    BB108["Block 108\n0x470700\n0x470710"]
    BB109["Block 109\n0x470eb8\n0x470ebc"]
    BB110["Block 110\n0x470714\n0x470724"]
    BB111["Block 111\n0x470ec0\n0x470ec4"]
    BB112["Block 112\n0x470728\n0x470738"]
    BB113["Block 113\n0x470ec8\n0x470ecc"]
    BB114["Block 114\n0x47073c\n0x47074c"]
    BB115["Block 115\n0x470ed0\n0x470ed4"]
    BB116["Block 116\n0x470750\n0x470760"]
    BB117["Block 117\n0x470ed8\n0x470edc"]
    BB118["Block 118\n0x470764\n0x470774"]
    BB119["Block 119\n0x470ee0\n0x470ee4"]
    BB120["Block 120\n0x470778\n0x470788"]
    BB121["Block 121\n0x470ee8\n0x470eec"]
    BB122["Block 122\n0x47078c\n0x47079c"]
    BB123["Block 123\n0x470ef0\n0x470ef4"]
    BB124["Block 124\n0x4707a0\n0x4707b0"]
    BB125["Block 125\n0x470ef8\n0x470efc"]
    BB126["Block 126\n0x4707b4\n0x4707c4"]
    BB127["Block 127\n0x470f00\n0x470f04"]
    BB128["Block 128\n0x4707c8\n0x4707d8"]
    BB129["Block 129\n0x470f08\n0x470f0c"]
    BB130["Block 130\n0x4707dc\n0x4707ec"]
    BB131["Block 131\n0x470f10\n0x470f14"]
    BB132["Block 132\n0x4707f0\n0x470800"]
    BB133["Block 133\n0x470f18\n0x470f1c"]
    BB134["Block 134\n0x470804\n0x470814"]
    BB135["Block 135\n0x470f20\n0x470f24"]
    BB136["Block 136\n0x470818\n0x470828"]
    BB137["Block 137\n0x470f28\n0x470f2c"]
    BB138["Block 138\n0x47082c\n0x47083c"]
    BB139["Block 139\n0x470f30\n0x470f34"]
    BB140["Block 140\n0x470840\n0x470850"]
    BB141["Block 141\n0x470f38\n0x470f3c"]
    BB142["Block 142\n0x470854\n0x470864"]
    BB143["Block 143\n0x470f40\n0x470f44"]
    BB144["Block 144\n0x470868\n0x470878"]
    BB145["Block 145\n0x470f48\n0x470f4c"]
    BB146["Block 146\n0x47087c\n0x47088c"]
    BB147["Block 147\n0x470f50\n0x470f54"]
    BB148["Block 148\n0x470890\n0x4708a0"]
    BB149["Block 149\n0x470f58\n0x470f5c"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch true"| BB19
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
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB63
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB63
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB63
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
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
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB143
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB148 -->|"branch true"| BB149
    MORE["... 110 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4701f4 | 0x470238 | 0 | 2 |
| 1 | 0x47023c | 0x47025c | 1 | 2 |
| 2 | 0x470260 | 0x470278 | 1 | 2 |
| 3 | 0x47027c | 0x470288 | 1 | 2 |
| 4 | 0x47028c | 0x4702a4 | 1 | 1 |
| 5 | 0x4702a8 | 0x4702b0 | 3 | 2 |
| 6 | 0x4702b4 | 0x4702c4 | 1 | 2 |
| 7 | 0x470c78 | 0x470c84 | 1 | 1 |
| 8 | 0x4702c8 | 0x4702d8 | 1 | 2 |
| 9 | 0x470c88 | 0x470c90 | 1 | 1 |
| 10 | 0x4702dc | 0x4702ec | 1 | 2 |
| 11 | 0x470c94 | 0x470c9c | 1 | 1 |
| 12 | 0x4702f0 | 0x470300 | 1 | 2 |
| 13 | 0x470ca0 | 0x470ca8 | 1 | 1 |
| 14 | 0x470304 | 0x470314 | 1 | 2 |
| 15 | 0x470cac | 0x470cb4 | 1 | 1 |
| 16 | 0x470318 | 0x470328 | 1 | 2 |
| 17 | 0x470cb8 | 0x470cc0 | 1 | 1 |
| 18 | 0x47032c | 0x47033c | 1 | 2 |
| 19 | 0x470340 | 0x470350 | 1 | 2 |
| 20 | 0x470d18 | 0x470d1c | 1 | 1 |
| 21 | 0x470354 | 0x470364 | 1 | 2 |
| 22 | 0x470d20 | 0x470d24 | 1 | 1 |
| 23 | 0x470368 | 0x470378 | 1 | 2 |
| 24 | 0x470d28 | 0x470d2c | 1 | 1 |
| 25 | 0x47037c | 0x47038c | 1 | 2 |
| 26 | 0x470d30 | 0x470d34 | 1 | 1 |
| 27 | 0x470390 | 0x4703a0 | 1 | 2 |
| 28 | 0x470d38 | 0x470d3c | 1 | 1 |
| 29 | 0x4703a4 | 0x4703b4 | 1 | 2 |
| 30 | 0x470d40 | 0x470d44 | 1 | 1 |
| 31 | 0x4703b8 | 0x4703c8 | 1 | 2 |
| 32 | 0x470d48 | 0x470d4c | 1 | 1 |
| 33 | 0x4703cc | 0x4703dc | 1 | 2 |
| 34 | 0x470d50 | 0x470d54 | 1 | 1 |
| 35 | 0x4703e0 | 0x4703f0 | 1 | 2 |
| 36 | 0x470d58 | 0x470d5c | 1 | 1 |
| 37 | 0x4703f4 | 0x470404 | 1 | 2 |
| 38 | 0x470d60 | 0x470d64 | 1 | 1 |
| 39 | 0x470408 | 0x470418 | 1 | 2 |
| 40 | 0x470d68 | 0x470d6c | 1 | 1 |
| 41 | 0x47041c | 0x47042c | 1 | 2 |
| 42 | 0x470d70 | 0x470d74 | 1 | 1 |
| 43 | 0x470430 | 0x470440 | 1 | 2 |
| 44 | 0x470d78 | 0x470d7c | 1 | 1 |
| 45 | 0x470444 | 0x470454 | 1 | 2 |
| 46 | 0x470d80 | 0x470d84 | 1 | 1 |
| 47 | 0x470458 | 0x470468 | 1 | 2 |
| 48 | 0x470d88 | 0x470d8c | 1 | 1 |
| 49 | 0x47046c | 0x47047c | 1 | 2 |
| 50 | 0x470d90 | 0x470d94 | 1 | 1 |
| 51 | 0x470480 | 0x470490 | 1 | 2 |
| 52 | 0x470d98 | 0x470d9c | 1 | 1 |
| 53 | 0x470494 | 0x4704a4 | 1 | 2 |
| 54 | 0x470da0 | 0x470da4 | 1 | 1 |
| 55 | 0x4704a8 | 0x4704b8 | 1 | 2 |
| 56 | 0x4704bc | 0x4704cc | 1 | 2 |
| 57 | 0x470dd8 | 0x470dd8 | 1 | 1 |
| 58 | 0x4704d0 | 0x4704e0 | 1 | 2 |
| 59 | 0x4704e4 | 0x4704f4 | 1 | 2 |
| 60 | 0x4704f8 | 0x470508 | 1 | 2 |
| 61 | 0x47050c | 0x47051c | 1 | 2 |
| 62 | 0x470520 | 0x470530 | 1 | 2 |
| 63 | 0x470dd0 | 0x470dd4 | 5 | 1 |
| 64 | 0x470534 | 0x470544 | 1 | 2 |
| 65 | 0x470e10 | 0x470e14 | 1 | 1 |
| 66 | 0x470548 | 0x470558 | 1 | 2 |
| 67 | 0x470e20 | 0x470e24 | 1 | 1 |
| 68 | 0x47055c | 0x47056c | 1 | 2 |
| 69 | 0x470570 | 0x470580 | 1 | 2 |
| 70 | 0x470e18 | 0x470e1c | 2 | 1 |
| 71 | 0x470584 | 0x470594 | 1 | 2 |
| 72 | 0x470e28 | 0x470e2c | 1 | 1 |
| 73 | 0x470598 | 0x4705a8 | 1 | 2 |
| 74 | 0x470e30 | 0x470e34 | 1 | 1 |
| 75 | 0x4705ac | 0x4705bc | 1 | 2 |
| 76 | 0x470e38 | 0x470e3c | 1 | 1 |
| 77 | 0x4705c0 | 0x4705d0 | 1 | 2 |
| 78 | 0x470e40 | 0x470e44 | 1 | 1 |
| 79 | 0x4705d4 | 0x4705e4 | 1 | 2 |
| 80 | 0x470e48 | 0x470e4c | 1 | 1 |
| 81 | 0x4705e8 | 0x4705f8 | 1 | 2 |
| 82 | 0x470e50 | 0x470e54 | 1 | 1 |
| 83 | 0x4705fc | 0x47060c | 1 | 2 |
| 84 | 0x470e60 | 0x470e64 | 1 | 1 |
| 85 | 0x470610 | 0x470620 | 1 | 2 |
| 86 | 0x470624 | 0x470634 | 1 | 2 |
| 87 | 0x470e58 | 0x470e5c | 2 | 1 |
| 88 | 0x470638 | 0x470648 | 1 | 2 |
| 89 | 0x470e68 | 0x470e6c | 1 | 1 |
| 90 | 0x47064c | 0x47065c | 1 | 2 |
| 91 | 0x470e70 | 0x470e74 | 1 | 1 |
| 92 | 0x470660 | 0x470670 | 1 | 2 |
| 93 | 0x470e78 | 0x470e7c | 1 | 1 |
| 94 | 0x470674 | 0x470684 | 1 | 2 |
| 95 | 0x470e80 | 0x470e84 | 1 | 1 |
| 96 | 0x470688 | 0x470698 | 1 | 2 |
| 97 | 0x470e88 | 0x470e8c | 1 | 1 |
| 98 | 0x47069c | 0x4706ac | 1 | 2 |
| 99 | 0x470e90 | 0x470e94 | 1 | 1 |
| 100 | 0x4706b0 | 0x4706c0 | 1 | 2 |
| 101 | 0x470e98 | 0x470e9c | 1 | 1 |
| 102 | 0x4706c4 | 0x4706d4 | 1 | 2 |
| 103 | 0x470ea0 | 0x470ea4 | 1 | 1 |
| 104 | 0x4706d8 | 0x4706e8 | 1 | 2 |
| 105 | 0x470ea8 | 0x470eac | 1 | 1 |
| 106 | 0x4706ec | 0x4706fc | 1 | 2 |
| 107 | 0x470eb0 | 0x470eb4 | 1 | 1 |
| 108 | 0x470700 | 0x470710 | 1 | 2 |
| 109 | 0x470eb8 | 0x470ebc | 1 | 1 |
| 110 | 0x470714 | 0x470724 | 1 | 2 |
| 111 | 0x470ec0 | 0x470ec4 | 1 | 1 |
| 112 | 0x470728 | 0x470738 | 1 | 2 |
| 113 | 0x470ec8 | 0x470ecc | 1 | 1 |
| 114 | 0x47073c | 0x47074c | 1 | 2 |
| 115 | 0x470ed0 | 0x470ed4 | 1 | 1 |
| 116 | 0x470750 | 0x470760 | 1 | 2 |
| 117 | 0x470ed8 | 0x470edc | 1 | 1 |
| 118 | 0x470764 | 0x470774 | 1 | 2 |
| 119 | 0x470ee0 | 0x470ee4 | 1 | 1 |
| 120 | 0x470778 | 0x470788 | 1 | 2 |
| 121 | 0x470ee8 | 0x470eec | 1 | 1 |
| 122 | 0x47078c | 0x47079c | 1 | 2 |
| 123 | 0x470ef0 | 0x470ef4 | 1 | 1 |
| 124 | 0x4707a0 | 0x4707b0 | 1 | 2 |
| 125 | 0x470ef8 | 0x470efc | 1 | 1 |
| 126 | 0x4707b4 | 0x4707c4 | 1 | 2 |
| 127 | 0x470f00 | 0x470f04 | 1 | 1 |
| 128 | 0x4707c8 | 0x4707d8 | 1 | 2 |
| 129 | 0x470f08 | 0x470f0c | 1 | 1 |
| 130 | 0x4707dc | 0x4707ec | 1 | 2 |
| 131 | 0x470f10 | 0x470f14 | 1 | 1 |
| 132 | 0x4707f0 | 0x470800 | 1 | 2 |
| 133 | 0x470f18 | 0x470f1c | 1 | 1 |
| 134 | 0x470804 | 0x470814 | 1 | 2 |
| 135 | 0x470f20 | 0x470f24 | 1 | 1 |
| 136 | 0x470818 | 0x470828 | 1 | 2 |
| 137 | 0x470f28 | 0x470f2c | 1 | 1 |
| 138 | 0x47082c | 0x47083c | 1 | 2 |
| 139 | 0x470f30 | 0x470f34 | 1 | 1 |
| 140 | 0x470840 | 0x470850 | 1 | 2 |
| 141 | 0x470f38 | 0x470f3c | 1 | 1 |
| 142 | 0x470854 | 0x470864 | 1 | 2 |
| 143 | 0x470f40 | 0x470f44 | 1 | 1 |
| 144 | 0x470868 | 0x470878 | 1 | 2 |
| 145 | 0x470f48 | 0x470f4c | 1 | 1 |
| 146 | 0x47087c | 0x47088c | 1 | 2 |
| 147 | 0x470f50 | 0x470f54 | 1 | 1 |
| 148 | 0x470890 | 0x4708a0 | 1 | 2 |
| 149 | 0x470f58 | 0x470f5c | 1 | 1 |
| 150 | 0x4708a4 | 0x4708b4 | 1 | 2 |
| 151 | 0x470f60 | 0x470f64 | 1 | 1 |
| 152 | 0x4708b8 | 0x4708c8 | 1 | 2 |
| 153 | 0x470f68 | 0x470f6c | 1 | 1 |
| 154 | 0x4708cc | 0x4708dc | 1 | 2 |
| 155 | 0x470f70 | 0x470f74 | 1 | 1 |
| 156 | 0x4708e0 | 0x4708f0 | 1 | 2 |
| 157 | 0x470f78 | 0x470f7c | 1 | 1 |
| 158 | 0x4708f4 | 0x470904 | 1 | 2 |
| 159 | 0x470f80 | 0x470f84 | 1 | 1 |
| 160 | 0x470908 | 0x470918 | 1 | 2 |
| 161 | 0x470f88 | 0x470f8c | 1 | 1 |
| 162 | 0x47091c | 0x47092c | 1 | 2 |
| 163 | 0x470f90 | 0x470f94 | 1 | 1 |
| 164 | 0x470930 | 0x470940 | 1 | 2 |
| 165 | 0x470f98 | 0x470f9c | 1 | 1 |
| 166 | 0x470944 | 0x470954 | 1 | 2 |
| 167 | 0x470fa0 | 0x470fa4 | 1 | 1 |
| 168 | 0x470958 | 0x470968 | 1 | 2 |
| 169 | 0x470fa8 | 0x470fac | 1 | 1 |
| 170 | 0x47096c | 0x47097c | 1 | 2 |
| 171 | 0x470fb0 | 0x470fb4 | 1 | 1 |
| 172 | 0x470980 | 0x470990 | 1 | 2 |
| 173 | 0x470fb8 | 0x470fbc | 1 | 1 |
| 174 | 0x470994 | 0x4709a4 | 1 | 2 |
| 175 | 0x470fc0 | 0x470fc4 | 1 | 1 |
| 176 | 0x4709a8 | 0x4709b8 | 1 | 2 |
| 177 | 0x470fc8 | 0x470fcc | 1 | 1 |
| 178 | 0x4709bc | 0x4709cc | 1 | 2 |
| 179 | 0x470fd0 | 0x470fd4 | 1 | 1 |
| 180 | 0x4709d0 | 0x4709e0 | 1 | 2 |
| 181 | 0x470fd8 | 0x470fdc | 1 | 1 |
| 182 | 0x4709e4 | 0x4709f4 | 1 | 2 |
| 183 | 0x470fe0 | 0x470fe4 | 1 | 1 |
| 184 | 0x4709f8 | 0x470a08 | 1 | 2 |
| 185 | 0x470fe8 | 0x470fec | 1 | 1 |
| 186 | 0x470a0c | 0x470a1c | 1 | 2 |
| 187 | 0x470ff0 | 0x470ff4 | 1 | 1 |
| 188 | 0x470a20 | 0x470a30 | 1 | 2 |
| 189 | 0x470ff8 | 0x470ffc | 1 | 1 |
| 190 | 0x470a34 | 0x470a44 | 1 | 2 |
| 191 | 0x471000 | 0x471004 | 1 | 1 |
| 192 | 0x470a48 | 0x470a58 | 1 | 2 |
| 193 | 0x471008 | 0x47100c | 1 | 1 |
| 194 | 0x470a5c | 0x470a6c | 1 | 2 |
| 195 | 0x471010 | 0x471014 | 1 | 1 |
| 196 | 0x470a70 | 0x470a80 | 1 | 2 |
| 197 | 0x471018 | 0x47101c | 1 | 1 |
| 198 | 0x470a84 | 0x470a94 | 1 | 2 |
| 199 | 0x471020 | 0x471024 | 1 | 1 |
| 200 | 0x470a98 | 0x470aa8 | 1 | 2 |
| 201 | 0x471028 | 0x47102c | 1 | 1 |
| 202 | 0x470aac | 0x470abc | 1 | 2 |
| 203 | 0x471030 | 0x471034 | 1 | 1 |
| 204 | 0x470ac0 | 0x470ad0 | 1 | 2 |
| 205 | 0x471038 | 0x47103c | 1 | 1 |
| 206 | 0x470ad4 | 0x470ae4 | 1 | 2 |
| 207 | 0x471040 | 0x471044 | 1 | 1 |
| 208 | 0x470ae8 | 0x470af8 | 1 | 2 |
| 209 | 0x471048 | 0x47104c | 1 | 1 |
| 210 | 0x470afc | 0x470b0c | 1 | 2 |
| 211 | 0x471050 | 0x471054 | 1 | 1 |
| 212 | 0x470b10 | 0x470b20 | 1 | 2 |
| 213 | 0x471058 | 0x47105c | 1 | 1 |
| 214 | 0x470b24 | 0x470b34 | 1 | 2 |
| 215 | 0x471060 | 0x471064 | 1 | 1 |
| 216 | 0x470b38 | 0x470b48 | 1 | 2 |
| 217 | 0x471068 | 0x47106c | 1 | 1 |
| 218 | 0x470b4c | 0x470b5c | 1 | 2 |
| 219 | 0x471070 | 0x471074 | 1 | 1 |
| 220 | 0x470b60 | 0x470b70 | 1 | 2 |
| 221 | 0x471078 | 0x47107c | 1 | 1 |
| 222 | 0x470b74 | 0x470b84 | 1 | 2 |
| 223 | 0x471080 | 0x471084 | 1 | 1 |
| 224 | 0x470b88 | 0x470b98 | 1 | 2 |
| 225 | 0x471088 | 0x47108c | 1 | 1 |
| 226 | 0x470b9c | 0x470bac | 1 | 2 |
| 227 | 0x471090 | 0x471094 | 1 | 1 |
| 228 | 0x470bb0 | 0x470bc0 | 1 | 2 |
| 229 | 0x471098 | 0x47109c | 1 | 1 |
| 230 | 0x470bc4 | 0x470bd4 | 1 | 2 |
| 231 | 0x4710a0 | 0x4710a4 | 1 | 1 |
| 232 | 0x470bd8 | 0x470be8 | 1 | 2 |
| 233 | 0x4710a8 | 0x4710ac | 1 | 1 |
| 234 | 0x470bec | 0x470bfc | 1 | 2 |
| 235 | 0x4710b0 | 0x4710b4 | 1 | 1 |
| 236 | 0x470c00 | 0x470c10 | 1 | 2 |
| 237 | 0x4710b8 | 0x4710d0 | 1 | 1 |
| 238 | 0x470c14 | 0x470c24 | 1 | 2 |
| 239 | 0x4710d4 | 0x4710e0 | 1 | 1 |
| 240 | 0x470c28 | 0x470c38 | 1 | 2 |
| 241 | 0x470c3c | 0x470c4c | 1 | 2 |
| 242 | 0x471100 | 0x47110c | 1 | 1 |
| 243 | 0x470c50 | 0x470c60 | 1 | 2 |
| 244 | 0x470c64 | 0x470c74 | 1 | 1 |
| 245 | 0x471110 | 0x471114 | 2 | 1 |
| 246 | 0x4710e4 | 0x4710ec | 1 | 1 |
| 247 | 0x4710f0 | 0x4710fc | 2 | 1 |
| 248 | 0x471118 | 0x471118 | 3 | 2 |
| 249 | 0x471118 | 0x471118 | 1 | 1 |
| 250 | 0x470ddc | 0x470de8 | 89 | 2 |
| 251 | 0x470dec | 0x470e0c | 1 | 1 |
| 252 | 0x470dac | 0x470dac | 1 | 1 |
| 253 | 0x470db0 | 0x470dcc | 19 | 1 |
| 254 | 0x470cc4 | 0x470cc8 | 1 | 1 |
| 255 | 0x470ccc | 0x470ccc | 6 | 1 |
| 256 | 0x470cd0 | 0x470ce0 | 2 | 1 |
| 257 | 0x470ce4 | 0x470cf0 | 8 | 2 |
| 258 | 0x470cf4 | 0x470d14 | 1 | 0 |
| 259 | 0x470da8 | 0x470da8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 259 | **Edges:** 388

```mermaid
flowchart TD
    BB0["Block 0\n0x4701f4\n0x47023b"]
    BB1["Block 1\n0x47023c\n0x47025f"]
    BB2["Block 2\n0x470260\n0x47027b"]
    BB3["Block 3\n0x47027c\n0x47028b"]
    BB4["Block 4\n0x47028c\n0x4702a7"]
    BB5["Block 5\n0x4702a8\n0x4702b3"]
    BB6["Block 6\n0x4702b4\n0x4702c7"]
    BB7["Block 7\n0x4702c8\n0x4702db"]
    BB8["Block 8\n0x4702dc\n0x4702ef"]
    BB9["Block 9\n0x4702f0\n0x470303"]
    BB10["Block 10\n0x470304\n0x470317"]
    BB11["Block 11\n0x470318\n0x47032b"]
    BB12["Block 12\n0x47032c\n0x47033f"]
    BB13["Block 13\n0x470340\n0x470353"]
    BB14["Block 14\n0x470354\n0x470367"]
    BB15["Block 15\n0x470368\n0x47037b"]
    BB16["Block 16\n0x47037c\n0x47038f"]
    BB17["Block 17\n0x470390\n0x4703a3"]
    BB18["Block 18\n0x4703a4\n0x4703b7"]
    BB19["Block 19\n0x4703b8\n0x4703cb"]
    BB20["Block 20\n0x4703cc\n0x4703df"]
    BB21["Block 21\n0x4703e0\n0x4703f3"]
    BB22["Block 22\n0x4703f4\n0x470407"]
    BB23["Block 23\n0x470408\n0x47041b"]
    BB24["Block 24\n0x47041c\n0x47042f"]
    BB25["Block 25\n0x470430\n0x470443"]
    BB26["Block 26\n0x470444\n0x470457"]
    BB27["Block 27\n0x470458\n0x47046b"]
    BB28["Block 28\n0x47046c\n0x47047f"]
    BB29["Block 29\n0x470480\n0x470493"]
    BB30["Block 30\n0x470494\n0x4704a7"]
    BB31["Block 31\n0x4704a8\n0x4704bb"]
    BB32["Block 32\n0x4704bc\n0x4704cf"]
    BB33["Block 33\n0x4704d0\n0x4704e3"]
    BB34["Block 34\n0x4704e4\n0x4704f7"]
    BB35["Block 35\n0x4704f8\n0x47050b"]
    BB36["Block 36\n0x47050c\n0x47051f"]
    BB37["Block 37\n0x470520\n0x470533"]
    BB38["Block 38\n0x470534\n0x470547"]
    BB39["Block 39\n0x470548\n0x47055b"]
    BB40["Block 40\n0x47055c\n0x47056f"]
    BB41["Block 41\n0x470570\n0x470583"]
    BB42["Block 42\n0x470584\n0x470597"]
    BB43["Block 43\n0x470598\n0x4705ab"]
    BB44["Block 44\n0x4705ac\n0x4705bf"]
    BB45["Block 45\n0x4705c0\n0x4705d3"]
    BB46["Block 46\n0x4705d4\n0x4705e7"]
    BB47["Block 47\n0x4705e8\n0x4705fb"]
    BB48["Block 48\n0x4705fc\n0x47060f"]
    BB49["Block 49\n0x470610\n0x470623"]
    BB50["Block 50\n0x470624\n0x470637"]
    BB51["Block 51\n0x470638\n0x47064b"]
    BB52["Block 52\n0x47064c\n0x47065f"]
    BB53["Block 53\n0x470660\n0x470673"]
    BB54["Block 54\n0x470674\n0x470687"]
    BB55["Block 55\n0x470688\n0x47069b"]
    BB56["Block 56\n0x47069c\n0x4706af"]
    BB57["Block 57\n0x4706b0\n0x4706c3"]
    BB58["Block 58\n0x4706c4\n0x4706d7"]
    BB59["Block 59\n0x4706d8\n0x4706eb"]
    BB60["Block 60\n0x4706ec\n0x4706ff"]
    BB61["Block 61\n0x470700\n0x470713"]
    BB62["Block 62\n0x470714\n0x470727"]
    BB63["Block 63\n0x470728\n0x47073b"]
    BB64["Block 64\n0x47073c\n0x47074f"]
    BB65["Block 65\n0x470750\n0x470763"]
    BB66["Block 66\n0x470764\n0x470777"]
    BB67["Block 67\n0x470778\n0x47078b"]
    BB68["Block 68\n0x47078c\n0x47079f"]
    BB69["Block 69\n0x4707a0\n0x4707b3"]
    BB70["Block 70\n0x4707b4\n0x4707c7"]
    BB71["Block 71\n0x4707c8\n0x4707db"]
    BB72["Block 72\n0x4707dc\n0x4707ef"]
    BB73["Block 73\n0x4707f0\n0x470803"]
    BB74["Block 74\n0x470804\n0x470817"]
    BB75["Block 75\n0x470818\n0x47082b"]
    BB76["Block 76\n0x47082c\n0x47083f"]
    BB77["Block 77\n0x470840\n0x470853"]
    BB78["Block 78\n0x470854\n0x470867"]
    BB79["Block 79\n0x470868\n0x47087b"]
    BB80["Block 80\n0x47087c\n0x47088f"]
    BB81["Block 81\n0x470890\n0x4708a3"]
    BB82["Block 82\n0x4708a4\n0x4708b7"]
    BB83["Block 83\n0x4708b8\n0x4708cb"]
    BB84["Block 84\n0x4708cc\n0x4708df"]
    BB85["Block 85\n0x4708e0\n0x4708f3"]
    BB86["Block 86\n0x4708f4\n0x470907"]
    BB87["Block 87\n0x470908\n0x47091b"]
    BB88["Block 88\n0x47091c\n0x47092f"]
    BB89["Block 89\n0x470930\n0x470943"]
    BB90["Block 90\n0x470944\n0x470957"]
    BB91["Block 91\n0x470958\n0x47096b"]
    BB92["Block 92\n0x47096c\n0x47097f"]
    BB93["Block 93\n0x470980\n0x470993"]
    BB94["Block 94\n0x470994\n0x4709a7"]
    BB95["Block 95\n0x4709a8\n0x4709bb"]
    BB96["Block 96\n0x4709bc\n0x4709cf"]
    BB97["Block 97\n0x4709d0\n0x4709e3"]
    BB98["Block 98\n0x4709e4\n0x4709f7"]
    BB99["Block 99\n0x4709f8\n0x470a0b"]
    BB100["Block 100\n0x470a0c\n0x470a1f"]
    BB101["Block 101\n0x470a20\n0x470a33"]
    BB102["Block 102\n0x470a34\n0x470a47"]
    BB103["Block 103\n0x470a48\n0x470a5b"]
    BB104["Block 104\n0x470a5c\n0x470a6f"]
    BB105["Block 105\n0x470a70\n0x470a83"]
    BB106["Block 106\n0x470a84\n0x470a97"]
    BB107["Block 107\n0x470a98\n0x470aab"]
    BB108["Block 108\n0x470aac\n0x470abf"]
    BB109["Block 109\n0x470ac0\n0x470ad3"]
    BB110["Block 110\n0x470ad4\n0x470ae7"]
    BB111["Block 111\n0x470ae8\n0x470afb"]
    BB112["Block 112\n0x470afc\n0x470b0f"]
    BB113["Block 113\n0x470b10\n0x470b23"]
    BB114["Block 114\n0x470b24\n0x470b37"]
    BB115["Block 115\n0x470b38\n0x470b4b"]
    BB116["Block 116\n0x470b4c\n0x470b5f"]
    BB117["Block 117\n0x470b60\n0x470b73"]
    BB118["Block 118\n0x470b74\n0x470b87"]
    BB119["Block 119\n0x470b88\n0x470b9b"]
    BB120["Block 120\n0x470b9c\n0x470baf"]
    BB121["Block 121\n0x470bb0\n0x470bc3"]
    BB122["Block 122\n0x470bc4\n0x470bd7"]
    BB123["Block 123\n0x470bd8\n0x470beb"]
    BB124["Block 124\n0x470bec\n0x470bff"]
    BB125["Block 125\n0x470c00\n0x470c13"]
    BB126["Block 126\n0x470c14\n0x470c27"]
    BB127["Block 127\n0x470c28\n0x470c3b"]
    BB128["Block 128\n0x470c3c\n0x470c4f"]
    BB129["Block 129\n0x470c50\n0x470c63"]
    BB130["Block 130\n0x470c64\n0x470c77"]
    BB131["Block 131\n0x470c78\n0x470c87"]
    BB132["Block 132\n0x470c88\n0x470c93"]
    BB133["Block 133\n0x470c94\n0x470c9f"]
    BB134["Block 134\n0x470ca0\n0x470cab"]
    BB135["Block 135\n0x470cac\n0x470cb7"]
    BB136["Block 136\n0x470cb8\n0x470cc3"]
    BB137["Block 137\n0x470cc4\n0x470ccb"]
    BB138["Block 138\n0x470ccc\n0x470ccf"]
    BB139["Block 139\n0x470cd0\n0x470ce3"]
    BB140["Block 140\n0x470ce4\n0x470cf3"]
    BB141["Block 141\n0x470cf4\n0x470d17"]
    BB142["Block 142\n0x470d18\n0x470d1f"]
    BB143["Block 143\n0x470d20\n0x470d27"]
    BB144["Block 144\n0x470d28\n0x470d2f"]
    BB145["Block 145\n0x470d30\n0x470d37"]
    BB146["Block 146\n0x470d38\n0x470d3f"]
    BB147["Block 147\n0x470d40\n0x470d47"]
    BB148["Block 148\n0x470d48\n0x470d4f"]
    BB149["Block 149\n0x470d50\n0x470d57"]
    BB0 -->|"CONDITIONAL JUMP"| BB140
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB140
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB140
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB131
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB132
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB133
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB134
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB135
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB136
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB137
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB142
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB143
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB144
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB145
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB146
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB147
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB148
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB149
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
    BB129 -->|"CONDITIONAL JUMP"| BB140
    BB129 -->|"FALL THROUGH"| BB130
    BB131 -->|"UNCONDITIONAL JUMP"| BB139
    BB132 -->|"UNCONDITIONAL JUMP"| BB138
    BB133 -->|"UNCONDITIONAL JUMP"| BB138
    BB134 -->|"UNCONDITIONAL JUMP"| BB138
    BB135 -->|"UNCONDITIONAL JUMP"| BB138
    BB136 -->|"UNCONDITIONAL JUMP"| BB138
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    MORE["... 109 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4701f4 | 0x47023b | 18 |
| 1 | 0x47023c | 0x47025f | 9 |
| 2 | 0x470260 | 0x47027b | 7 |
| 3 | 0x47027c | 0x47028b | 4 |
| 4 | 0x47028c | 0x4702a7 | 7 |
| 5 | 0x4702a8 | 0x4702b3 | 3 |
| 6 | 0x4702b4 | 0x4702c7 | 5 |
| 7 | 0x4702c8 | 0x4702db | 5 |
| 8 | 0x4702dc | 0x4702ef | 5 |
| 9 | 0x4702f0 | 0x470303 | 5 |
| 10 | 0x470304 | 0x470317 | 5 |
| 11 | 0x470318 | 0x47032b | 5 |
| 12 | 0x47032c | 0x47033f | 5 |
| 13 | 0x470340 | 0x470353 | 5 |
| 14 | 0x470354 | 0x470367 | 5 |
| 15 | 0x470368 | 0x47037b | 5 |
| 16 | 0x47037c | 0x47038f | 5 |
| 17 | 0x470390 | 0x4703a3 | 5 |
| 18 | 0x4703a4 | 0x4703b7 | 5 |
| 19 | 0x4703b8 | 0x4703cb | 5 |
| 20 | 0x4703cc | 0x4703df | 5 |
| 21 | 0x4703e0 | 0x4703f3 | 5 |
| 22 | 0x4703f4 | 0x470407 | 5 |
| 23 | 0x470408 | 0x47041b | 5 |
| 24 | 0x47041c | 0x47042f | 5 |
| 25 | 0x470430 | 0x470443 | 5 |
| 26 | 0x470444 | 0x470457 | 5 |
| 27 | 0x470458 | 0x47046b | 5 |
| 28 | 0x47046c | 0x47047f | 5 |
| 29 | 0x470480 | 0x470493 | 5 |
| 30 | 0x470494 | 0x4704a7 | 5 |
| 31 | 0x4704a8 | 0x4704bb | 5 |
| 32 | 0x4704bc | 0x4704cf | 5 |
| 33 | 0x4704d0 | 0x4704e3 | 5 |
| 34 | 0x4704e4 | 0x4704f7 | 5 |
| 35 | 0x4704f8 | 0x47050b | 5 |
| 36 | 0x47050c | 0x47051f | 5 |
| 37 | 0x470520 | 0x470533 | 5 |
| 38 | 0x470534 | 0x470547 | 5 |
| 39 | 0x470548 | 0x47055b | 5 |
| 40 | 0x47055c | 0x47056f | 5 |
| 41 | 0x470570 | 0x470583 | 5 |
| 42 | 0x470584 | 0x470597 | 5 |
| 43 | 0x470598 | 0x4705ab | 5 |
| 44 | 0x4705ac | 0x4705bf | 5 |
| 45 | 0x4705c0 | 0x4705d3 | 5 |
| 46 | 0x4705d4 | 0x4705e7 | 5 |
| 47 | 0x4705e8 | 0x4705fb | 5 |
| 48 | 0x4705fc | 0x47060f | 5 |
| 49 | 0x470610 | 0x470623 | 5 |
| 50 | 0x470624 | 0x470637 | 5 |
| 51 | 0x470638 | 0x47064b | 5 |
| 52 | 0x47064c | 0x47065f | 5 |
| 53 | 0x470660 | 0x470673 | 5 |
| 54 | 0x470674 | 0x470687 | 5 |
| 55 | 0x470688 | 0x47069b | 5 |
| 56 | 0x47069c | 0x4706af | 5 |
| 57 | 0x4706b0 | 0x4706c3 | 5 |
| 58 | 0x4706c4 | 0x4706d7 | 5 |
| 59 | 0x4706d8 | 0x4706eb | 5 |
| 60 | 0x4706ec | 0x4706ff | 5 |
| 61 | 0x470700 | 0x470713 | 5 |
| 62 | 0x470714 | 0x470727 | 5 |
| 63 | 0x470728 | 0x47073b | 5 |
| 64 | 0x47073c | 0x47074f | 5 |
| 65 | 0x470750 | 0x470763 | 5 |
| 66 | 0x470764 | 0x470777 | 5 |
| 67 | 0x470778 | 0x47078b | 5 |
| 68 | 0x47078c | 0x47079f | 5 |
| 69 | 0x4707a0 | 0x4707b3 | 5 |
| 70 | 0x4707b4 | 0x4707c7 | 5 |
| 71 | 0x4707c8 | 0x4707db | 5 |
| 72 | 0x4707dc | 0x4707ef | 5 |
| 73 | 0x4707f0 | 0x470803 | 5 |
| 74 | 0x470804 | 0x470817 | 5 |
| 75 | 0x470818 | 0x47082b | 5 |
| 76 | 0x47082c | 0x47083f | 5 |
| 77 | 0x470840 | 0x470853 | 5 |
| 78 | 0x470854 | 0x470867 | 5 |
| 79 | 0x470868 | 0x47087b | 5 |
| 80 | 0x47087c | 0x47088f | 5 |
| 81 | 0x470890 | 0x4708a3 | 5 |
| 82 | 0x4708a4 | 0x4708b7 | 5 |
| 83 | 0x4708b8 | 0x4708cb | 5 |
| 84 | 0x4708cc | 0x4708df | 5 |
| 85 | 0x4708e0 | 0x4708f3 | 5 |
| 86 | 0x4708f4 | 0x470907 | 5 |
| 87 | 0x470908 | 0x47091b | 5 |
| 88 | 0x47091c | 0x47092f | 5 |
| 89 | 0x470930 | 0x470943 | 5 |
| 90 | 0x470944 | 0x470957 | 5 |
| 91 | 0x470958 | 0x47096b | 5 |
| 92 | 0x47096c | 0x47097f | 5 |
| 93 | 0x470980 | 0x470993 | 5 |
| 94 | 0x470994 | 0x4709a7 | 5 |
| 95 | 0x4709a8 | 0x4709bb | 5 |
| 96 | 0x4709bc | 0x4709cf | 5 |
| 97 | 0x4709d0 | 0x4709e3 | 5 |
| 98 | 0x4709e4 | 0x4709f7 | 5 |
| 99 | 0x4709f8 | 0x470a0b | 5 |
| 100 | 0x470a0c | 0x470a1f | 5 |
| 101 | 0x470a20 | 0x470a33 | 5 |
| 102 | 0x470a34 | 0x470a47 | 5 |
| 103 | 0x470a48 | 0x470a5b | 5 |
| 104 | 0x470a5c | 0x470a6f | 5 |
| 105 | 0x470a70 | 0x470a83 | 5 |
| 106 | 0x470a84 | 0x470a97 | 5 |
| 107 | 0x470a98 | 0x470aab | 5 |
| 108 | 0x470aac | 0x470abf | 5 |
| 109 | 0x470ac0 | 0x470ad3 | 5 |
| 110 | 0x470ad4 | 0x470ae7 | 5 |
| 111 | 0x470ae8 | 0x470afb | 5 |
| 112 | 0x470afc | 0x470b0f | 5 |
| 113 | 0x470b10 | 0x470b23 | 5 |
| 114 | 0x470b24 | 0x470b37 | 5 |
| 115 | 0x470b38 | 0x470b4b | 5 |
| 116 | 0x470b4c | 0x470b5f | 5 |
| 117 | 0x470b60 | 0x470b73 | 5 |
| 118 | 0x470b74 | 0x470b87 | 5 |
| 119 | 0x470b88 | 0x470b9b | 5 |
| 120 | 0x470b9c | 0x470baf | 5 |
| 121 | 0x470bb0 | 0x470bc3 | 5 |
| 122 | 0x470bc4 | 0x470bd7 | 5 |
| 123 | 0x470bd8 | 0x470beb | 5 |
| 124 | 0x470bec | 0x470bff | 5 |
| 125 | 0x470c00 | 0x470c13 | 5 |
| 126 | 0x470c14 | 0x470c27 | 5 |
| 127 | 0x470c28 | 0x470c3b | 5 |
| 128 | 0x470c3c | 0x470c4f | 5 |
| 129 | 0x470c50 | 0x470c63 | 5 |
| 130 | 0x470c64 | 0x470c77 | 5 |
| 131 | 0x470c78 | 0x470c87 | 4 |
| 132 | 0x470c88 | 0x470c93 | 3 |
| 133 | 0x470c94 | 0x470c9f | 3 |
| 134 | 0x470ca0 | 0x470cab | 3 |
| 135 | 0x470cac | 0x470cb7 | 3 |
| 136 | 0x470cb8 | 0x470cc3 | 3 |
| 137 | 0x470cc4 | 0x470ccb | 2 |
| 138 | 0x470ccc | 0x470ccf | 1 |
| 139 | 0x470cd0 | 0x470ce3 | 5 |
| 140 | 0x470ce4 | 0x470cf3 | 4 |
| 141 | 0x470cf4 | 0x470d17 | 9 |
| 142 | 0x470d18 | 0x470d1f | 2 |
| 143 | 0x470d20 | 0x470d27 | 2 |
| 144 | 0x470d28 | 0x470d2f | 2 |
| 145 | 0x470d30 | 0x470d37 | 2 |
| 146 | 0x470d38 | 0x470d3f | 2 |
| 147 | 0x470d40 | 0x470d47 | 2 |
| 148 | 0x470d48 | 0x470d4f | 2 |
| 149 | 0x470d50 | 0x470d57 | 2 |
| 150 | 0x470d58 | 0x470d5f | 2 |
| 151 | 0x470d60 | 0x470d67 | 2 |
| 152 | 0x470d68 | 0x470d6f | 2 |
| 153 | 0x470d70 | 0x470d77 | 2 |
| 154 | 0x470d78 | 0x470d7f | 2 |
| 155 | 0x470d80 | 0x470d87 | 2 |
| 156 | 0x470d88 | 0x470d8f | 2 |
| 157 | 0x470d90 | 0x470d97 | 2 |
| 158 | 0x470d98 | 0x470d9f | 2 |
| 159 | 0x470da0 | 0x470da7 | 2 |
| 160 | 0x470da8 | 0x470dab | 1 |
| 161 | 0x470dac | 0x470daf | 1 |
| 162 | 0x470db0 | 0x470dcf | 8 |
| 163 | 0x470dd0 | 0x470dd7 | 2 |
| 164 | 0x470dd8 | 0x470ddb | 1 |
| 165 | 0x470ddc | 0x470deb | 4 |
| 166 | 0x470dec | 0x470e0f | 9 |
| 167 | 0x470e10 | 0x470e17 | 2 |
| 168 | 0x470e18 | 0x470e1f | 2 |
| 169 | 0x470e20 | 0x470e27 | 2 |
| 170 | 0x470e28 | 0x470e2f | 2 |
| 171 | 0x470e30 | 0x470e37 | 2 |
| 172 | 0x470e38 | 0x470e3f | 2 |
| 173 | 0x470e40 | 0x470e47 | 2 |
| 174 | 0x470e48 | 0x470e4f | 2 |
| 175 | 0x470e50 | 0x470e57 | 2 |
| 176 | 0x470e58 | 0x470e5f | 2 |
| 177 | 0x470e60 | 0x470e67 | 2 |
| 178 | 0x470e68 | 0x470e6f | 2 |
| 179 | 0x470e70 | 0x470e77 | 2 |
| 180 | 0x470e78 | 0x470e7f | 2 |
| 181 | 0x470e80 | 0x470e87 | 2 |
| 182 | 0x470e88 | 0x470e8f | 2 |
| 183 | 0x470e90 | 0x470e97 | 2 |
| 184 | 0x470e98 | 0x470e9f | 2 |
| 185 | 0x470ea0 | 0x470ea7 | 2 |
| 186 | 0x470ea8 | 0x470eaf | 2 |
| 187 | 0x470eb0 | 0x470eb7 | 2 |
| 188 | 0x470eb8 | 0x470ebf | 2 |
| 189 | 0x470ec0 | 0x470ec7 | 2 |
| 190 | 0x470ec8 | 0x470ecf | 2 |
| 191 | 0x470ed0 | 0x470ed7 | 2 |
| 192 | 0x470ed8 | 0x470edf | 2 |
| 193 | 0x470ee0 | 0x470ee7 | 2 |
| 194 | 0x470ee8 | 0x470eef | 2 |
| 195 | 0x470ef0 | 0x470ef7 | 2 |
| 196 | 0x470ef8 | 0x470eff | 2 |
| 197 | 0x470f00 | 0x470f07 | 2 |
| 198 | 0x470f08 | 0x470f0f | 2 |
| 199 | 0x470f10 | 0x470f17 | 2 |
| 200 | 0x470f18 | 0x470f1f | 2 |
| 201 | 0x470f20 | 0x470f27 | 2 |
| 202 | 0x470f28 | 0x470f2f | 2 |
| 203 | 0x470f30 | 0x470f37 | 2 |
| 204 | 0x470f38 | 0x470f3f | 2 |
| 205 | 0x470f40 | 0x470f47 | 2 |
| 206 | 0x470f48 | 0x470f4f | 2 |
| 207 | 0x470f50 | 0x470f57 | 2 |
| 208 | 0x470f58 | 0x470f5f | 2 |
| 209 | 0x470f60 | 0x470f67 | 2 |
| 210 | 0x470f68 | 0x470f6f | 2 |
| 211 | 0x470f70 | 0x470f77 | 2 |
| 212 | 0x470f78 | 0x470f7f | 2 |
| 213 | 0x470f80 | 0x470f87 | 2 |
| 214 | 0x470f88 | 0x470f8f | 2 |
| 215 | 0x470f90 | 0x470f97 | 2 |
| 216 | 0x470f98 | 0x470f9f | 2 |
| 217 | 0x470fa0 | 0x470fa7 | 2 |
| 218 | 0x470fa8 | 0x470faf | 2 |
| 219 | 0x470fb0 | 0x470fb7 | 2 |
| 220 | 0x470fb8 | 0x470fbf | 2 |
| 221 | 0x470fc0 | 0x470fc7 | 2 |
| 222 | 0x470fc8 | 0x470fcf | 2 |
| 223 | 0x470fd0 | 0x470fd7 | 2 |
| 224 | 0x470fd8 | 0x470fdf | 2 |
| 225 | 0x470fe0 | 0x470fe7 | 2 |
| 226 | 0x470fe8 | 0x470fef | 2 |
| 227 | 0x470ff0 | 0x470ff7 | 2 |
| 228 | 0x470ff8 | 0x470fff | 2 |
| 229 | 0x471000 | 0x471007 | 2 |
| 230 | 0x471008 | 0x47100f | 2 |
| 231 | 0x471010 | 0x471017 | 2 |
| 232 | 0x471018 | 0x47101f | 2 |
| 233 | 0x471020 | 0x471027 | 2 |
| 234 | 0x471028 | 0x47102f | 2 |
| 235 | 0x471030 | 0x471037 | 2 |
| 236 | 0x471038 | 0x47103f | 2 |
| 237 | 0x471040 | 0x471047 | 2 |
| 238 | 0x471048 | 0x47104f | 2 |
| 239 | 0x471050 | 0x471057 | 2 |
| 240 | 0x471058 | 0x47105f | 2 |
| 241 | 0x471060 | 0x471067 | 2 |
| 242 | 0x471068 | 0x47106f | 2 |
| 243 | 0x471070 | 0x471077 | 2 |
| 244 | 0x471078 | 0x47107f | 2 |
| 245 | 0x471080 | 0x471087 | 2 |
| 246 | 0x471088 | 0x47108f | 2 |
| 247 | 0x471090 | 0x471097 | 2 |
| 248 | 0x471098 | 0x47109f | 2 |
| 249 | 0x4710a0 | 0x4710a7 | 2 |
| 250 | 0x4710a8 | 0x4710af | 2 |
| 251 | 0x4710b0 | 0x4710b7 | 2 |
| 252 | 0x4710b8 | 0x4710d3 | 7 |
| 253 | 0x4710d4 | 0x4710e3 | 4 |
| 254 | 0x4710e4 | 0x4710ef | 3 |
| 255 | 0x4710f0 | 0x4710ff | 4 |
| 256 | 0x471100 | 0x47110f | 4 |
| 257 | 0x471110 | 0x471117 | 2 |
| 258 | 0x471118 | 0x47111f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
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

---

[Next part →](CTouchInterface_DrawHelpIcon_0x4701f4_2.md)