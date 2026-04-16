# Function: `OnRestoreDefaults`

> **Qualified Name:** `AudioScreen::OnRestoreDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463af8` |
| **Signature** | `void OnRestoreDefaults(SelectScreen * screen, int32 data)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen` |
| **Class** | `AudioScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x463af8` .. `0x463b23` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3249
DWARF DIE: 2dbb94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463af8
 * Qualified namespace: AudioScreen
 * Class / struct (namespace): AudioScreen
 * Signature: void OnRestoreDefaults(SelectScreen * screen, int32 data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnRestoreDefaults @ 0x32cca0 | SelectScreen
 * CALLEE: Menu_ApplyAudioSettings @ 0x31f3d0 | (global)
 * CALLEE: RetuneRadio @ 0x32c0d0 | CAudioEngine
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:3249
   DWARF DIE: 2dbb94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AudioScreen::OnRestoreDefaults(SelectScreen *screen,int32 data)

{
  SelectScreen::OnRestoreDefaults(screen,data);
  Menu_ApplyAudioSettings();
                    /* Begin: inline int32 Get(MobileSetting setting) */
  CAudioEngine::RetuneRadio(&AudioEngine,(Int8)MobileSettings::settings[0xe].value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463b00` | **CALL** | `` | `(ram, 0x32cca0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x463b00` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x463b04` | **CALL** | `` | `(ram, 0x31f3d0, 8)` | Direct function call |
| 3 | `0x463b04` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x463b20` | **CALL** | `` | `(ram, 0x32c0d0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1)` | Direct function call |
| 5 | `0x463b20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x463b20` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x463b20` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x463b20` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |
| 9 | `0x463b20` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| screen | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| data | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screen | SelectScreen * | 1 |
| data | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463af8 | — |
| stmt_0 | StmtNode | call | 0x463b00 | 0 |
| expr_1 | ExprNode | None (ram, 0x32cca0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x463b00 | 1 |
| expr_3 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | call | 0x463b04 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f3d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x463b04 | 3 |
| expr_7 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0xa, 4) | — | — |
| stmt_8 | StmtNode | call | 0x463b20 | 4 |
| expr_9 | ExprNode | None (ram, 0x32c0d0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | return | 0x463b20 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x463b20 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 1) (ram, 0x9bed78, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x463b20 | 7 |
| expr_15 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x463b20 | 8 |
| expr_17 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x463b20 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463b00 | (ram, 0x32cca0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32cca0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x463b00 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x8, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x8, 4) | inferred |
| 2 | 0x463b04 | (ram, 0x31f3d0, 8)() |  | (ram, 0x31f3d0, 8) | inferred |
| 3 | 0x463b04 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xa, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xa, 4) | inferred |
| 4 | 0x463b20 | (ram, 0x32c0d0, 8)((unique, 0x1000001b, 8), (register, 0x4008, 1)) |  | (ram, 0x32c0d0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1) | inferred |
| 5 | 0x463b20 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x463b20 | (register, 0x4008, 1) = subpiece((ram, 0x9bed78, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed78, 4), (const, 0x0, 4) | inferred |
| 7 | 0x463b20 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x1b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x463b20 | (ram, 0x9bed78, 4) = copy((ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4) | inferred |
| 9 | 0x463b20 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463af8\n0x463b20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463af8 | 0x463b20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463af8\n0x463b23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463af8 | 0x463b23 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | screen | SelectScreen * |
| parameter | data | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cca0, 8) |
| call_arg | callee: (ram, 0x31f3d0, 8) |
| call_arg | callee: (ram, 0x32c0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnRestoreDefaults["OnRestoreDefaults"]
    OnRestoreDefaults_callee["OnRestoreDefaults"]
    OnRestoreDefaults -->|"call"| OnRestoreDefaults_callee
    Menu_ApplyAudioSettings_callee["Menu_ApplyAudioSettings"]
    OnRestoreDefaults -->|"call"| Menu_ApplyAudioSettings_callee
    RetuneRadio_callee["RetuneRadio"]
    OnRestoreDefaults -->|"call"| RetuneRadio_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OnRestoreDefaults` | `SelectScreen` | `0x32cca0` | `0x463b00` | No | Yes | OnRestoreDefaults |
| `Menu_ApplyAudioSettings` | `—` | `0x31f3d0` | `0x463b04` | No | Yes | Menu_ApplyAudioSettings |
| `RetuneRadio` | `CAudioEngine` | `0x32c0d0` | `0x463b20` | No | Yes | RetuneRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9504f8` | — | — | DATA | No | Yes |
| `0x86ed08` | — | — | INDIRECTION | No | Yes |
| `0x8a8870` | — | — | DATA | No | Yes |
| `0x4638f0` | AudioScreen::AudioScreen | AudioScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | AudioScreen::OnRestoreDefaults | AudioScreen | WRITE | Yes | Yes |

## Class Context: `AudioScreen`

```mermaid
classDiagram
    class AudioScreen {
        CharSelectScreen super_CharSelectScreen
        AudioScreen()
        AudioScreen()
        OnRestoreDefaults()
        virtual ~AudioScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926148`
