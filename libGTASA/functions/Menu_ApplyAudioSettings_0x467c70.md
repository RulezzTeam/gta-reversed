# Function: `Menu_ApplyAudioSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467c70` |
| **Signature** | `void Menu_ApplyAudioSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x467c70` .. `0x467cc3` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:164
DWARF DIE: 2e553a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467c70
 * Signature: void Menu_ApplyAudioSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMusicMasterVolume @ 0x329be0 | CAudioEngine
 * CALLEE: SetEffectsMasterVolume @ 0x32d070 | CAudioEngine
 * CALLEE: SetBassEnhanceOnOff @ 0x31eac0 | CAudioEngine
 * CALLEE: SetRadioAutoRetuneOnOff @ 0x31f1f0 | CAudioEngine
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenuImpl.cpp:164
   DWARF DIE: 2e553a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_ApplyAudioSettings(void)

{
                    /* Begin: inline int32 Get(MobileSetting setting) */
  CAudioEngine::SetMusicMasterVolume(&AudioEngine,(Int8)MobileSettings::settings[0xc].value);
  CAudioEngine::SetEffectsMasterVolume(&AudioEngine,(Int8)MobileSettings::settings[0xb].value);
  CAudioEngine::SetBassEnhanceOnOff(&AudioEngine,'\0');
  CAudioEngine::SetRadioAutoRetuneOnOff(&AudioEngine,(Bool8)MobileSettings::settings[0xd].value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467c94` | **CALL** | `` | `(ram, 0x329be0, 8), (unique, 0x10000024, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x467c94` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x467c94` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x467c94` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x467c94` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x467c94` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x467ca0` | **CALL** | `` | `(ram, 0x32d070, 8), (unique, 0x1000002c, 8), (register, 0x4008, 1)` | Direct function call |
| 7 | `0x467ca0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x467ca0` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x467ca0` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x467ca0` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x467ca0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x467cac` | **CALL** | `` | `(ram, 0x31eac0, 8), (unique, 0x10000034, 8), (const, 0x0, 1)` | Direct function call |
| 13 | `0x467cac` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x467cac` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x467cac` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x467cac` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x467cc0` | **CALL** | `` | `(ram, 0x31f1f0, 8), (unique, 0x1000003c, 8), (register, 0x4008, 1)` | Direct function call |
| 18 | `0x467cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x467cc0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x467cc0` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x467cc0` | **COPY** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4)` | Direct copy/assignment of a value |
| 22 | `0x467cc0` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x467cc0` | **COPY** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4)` | Direct copy/assignment of a value |
| 24 | `0x467cc0` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x467cc0` | **COPY** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4)` | Direct copy/assignment of a value |
| 26 | `0x467cc0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467c70 | — |
| stmt_0 | StmtNode | call | 0x467c94 | 0 |
| expr_1 | ExprNode | None (ram, 0x329be0, 8), (unique, 0x10000024, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x467c94 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 1) (ram, 0x9bed28, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x467c94 | 2 |
| expr_5 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x467c94 | 3 |
| expr_7 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x467c94 | 4 |
| expr_9 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467c94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x467ca0 | 6 |
| expr_13 | ExprNode | None (ram, 0x32d070, 8), (unique, 0x1000002c, 8), (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x467ca0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 1) (ram, 0x9bed00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x467ca0 | 8 |
| expr_17 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x467ca0 | 9 |
| expr_19 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x467ca0 | 10 |
| expr_21 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x467ca0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x467cac | 12 |
| expr_25 | ExprNode | None (ram, 0x31eac0, 8), (unique, 0x10000034, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x467cac | 13 |
| expr_27 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x467cac | 14 |
| expr_29 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x467cac | 15 |
| expr_31 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x467cac | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x467cc0 | 17 |
| expr_35 | ExprNode | None (ram, 0x31f1f0, 8), (unique, 0x1000003c, 8), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | return | 0x467cc0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x467cc0 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 1) (ram, 0x9bed50, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x467cc0 | 20 |
| expr_41 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x467cc0 | 21 |
| expr_43 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x467cc0 | 22 |
| expr_45 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x467cc0 | 23 |
| expr_47 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x467cc0 | 24 |
| expr_49 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x467cc0 | 25 |
| expr_51 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x467cc0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467c94 | (ram, 0x329be0, 8)((unique, 0x10000024, 8), (register, 0x4008, 1)) |  | (ram, 0x329be0, 8), (unique, 0x10000024, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x467c94 | (register, 0x4008, 1) = subpiece((ram, 0x9bed28, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed28, 4), (const, 0x0, 4) | inferred |
| 2 | 0x467c94 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x1e, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x467c94 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x1e, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x467c94 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x1e, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x467c94 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 6 | 0x467ca0 | (ram, 0x32d070, 8)((unique, 0x1000002c, 8), (register, 0x4008, 1)) |  | (ram, 0x32d070, 8), (unique, 0x1000002c, 8), (register, 0x4008, 1) | inferred |
| 7 | 0x467ca0 | (register, 0x4008, 1) = subpiece((ram, 0x9bed00, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x467ca0 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x24, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x24, 4) | inferred |
| 9 | 0x467ca0 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x24, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x24, 4) | inferred |
| 10 | 0x467ca0 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x24, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x24, 4) | inferred |
| 11 | 0x467ca0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 12 | 0x467cac | (ram, 0x31eac0, 8)((unique, 0x10000034, 8), (const, 0x0, 1)) |  | (ram, 0x31eac0, 8), (unique, 0x10000034, 8), (const, 0x0, 1) | inferred |
| 13 | 0x467cac | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x29, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x29, 4) | inferred |
| 14 | 0x467cac | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x29, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x29, 4) | inferred |
| 15 | 0x467cac | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x29, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x29, 4) | inferred |
| 16 | 0x467cac | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 17 | 0x467cc0 | (ram, 0x31f1f0, 8)((unique, 0x1000003c, 8), (register, 0x4008, 1)) |  | (ram, 0x31f1f0, 8), (unique, 0x1000003c, 8), (register, 0x4008, 1) | inferred |
| 18 | 0x467cc0 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x467cc0 | (register, 0x4008, 1) = subpiece((ram, 0x9bed50, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed50, 4), (const, 0x0, 4) | inferred |
| 20 | 0x467cc0 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x3b, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x3b, 4) | inferred |
| 21 | 0x467cc0 | (ram, 0x9bed00, 4) = copy((ram, 0x9bed00, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4) | inferred |
| 22 | 0x467cc0 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x3b, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x3b, 4) | inferred |
| 23 | 0x467cc0 | (ram, 0x9bed28, 4) = copy((ram, 0x9bed28, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4) | inferred |
| 24 | 0x467cc0 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x3b, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x3b, 4) | inferred |
| 25 | 0x467cc0 | (ram, 0x9bed50, 4) = copy((ram, 0x9bed50, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4) | inferred |
| 26 | 0x467cc0 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467c70\n0x467cc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467c70 | 0x467cc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467c70\n0x467cc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467c70 | 0x467cc3 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329be0, 8) |
| call_arg | callee: (ram, 0x32d070, 8) |
| call_arg | callee: (ram, 0x31eac0, 8) |
| call_arg | callee: (ram, 0x31f1f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ApplyAudioSettings["Menu_ApplyAudioSettings"]
    Menu_ApplyAudioSettings_caller["Menu_ApplyAudioSettings"]
    Menu_ApplyAudioSettings_caller --> Menu_ApplyAudioSettings
    SetMusicMasterVolume_callee["SetMusicMasterVolume"]
    Menu_ApplyAudioSettings -->|"call"| SetMusicMasterVolume_callee
    SetEffectsMasterVolume_callee["SetEffectsMasterVolume"]
    Menu_ApplyAudioSettings -->|"call"| SetEffectsMasterVolume_callee
    SetBassEnhanceOnOff_callee["SetBassEnhanceOnOff"]
    Menu_ApplyAudioSettings -->|"call"| SetBassEnhanceOnOff_callee
    SetRadioAutoRetuneOnOff_callee["SetRadioAutoRetuneOnOff"]
    Menu_ApplyAudioSettings -->|"call"| SetRadioAutoRetuneOnOff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_ApplyAudioSettings` | `—` | `0x31f3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMusicMasterVolume` | `CAudioEngine` | `0x329be0` | `0x467c94` | No | Yes | SetMusicMasterVolume |
| `SetEffectsMasterVolume` | `CAudioEngine` | `0x32d070` | `0x467ca0` | No | Yes | SetEffectsMasterVolume |
| `SetBassEnhanceOnOff` | `CAudioEngine` | `0x31eac0` | `0x467cac` | No | Yes | SetBassEnhanceOnOff |
| `SetRadioAutoRetuneOnOff` | `CAudioEngine` | `0x31f1f0` | `0x467cc0` | No | Yes | SetRadioAutoRetuneOnOff |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a98` | — | — | DATA | No | Yes |
| `0x31f3dc` | Menu_ApplyAudioSettings | — | COMPUTED_CALL | Yes | Yes |
| `0x86ef88` | — | — | INDIRECTION | No | Yes |
| `0x8a92c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Menu_ApplyAudioSettings | — | WRITE | Yes | Yes |
