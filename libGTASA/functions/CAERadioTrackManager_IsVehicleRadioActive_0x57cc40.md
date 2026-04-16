# Function: `IsVehicleRadioActive`

> **Qualified Name:** `CAERadioTrackManager::IsVehicleRadioActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57cc40` |
| **Signature** | `Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x57cc40` .. `0x57cc7f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3417
DWARF DIE: 8e0a32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57cc40
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* AERadioTrackManager.cpp:3417
   DWARF DIE: 8e0a32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsVehicleRadioActive(CAERadioTrackManager * this) */

Bool8 __thiscall CAERadioTrackManager::IsVehicleRadioActive(CAERadioTrackManager *this)

{
  tVehicleAudioSettings *ptVar1;
  
                    /* Unresolved local var: tVehicleAudioSettings * pSettings@[???] */
  ptVar1 = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
  if ((ptVar1 != (tVehicleAudioSettings *)0x0) && ((byte)ptVar1->RadioType < 4)) {
    return (Bool8)(0x1010001 >> (ulong)(((byte)ptVar1->RadioType & 3) << 3));
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57cc48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 1 | `0x57cc4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x57cc4c` | **CBRANCH** | `` | `(ram, 0x57cc74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57cc50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x57cc50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57cc58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000001f, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 6 | `0x57cc58` | **CBRANCH** | `` | `(ram, 0x57cc74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x57cc58` | **CAST** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x57cc60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000020, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x57cc60` | **CAST** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x57cc68` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x10000011, 4), (const, 0x3, 4)` | Left bit shift |
| 11 | `0x57cc68` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x57cc68` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1010001, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 13 | `0x57cc68` | **INT_AND** | `(unique, 0x10000011, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 14 | `0x57cc70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x57cc70` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x57cc7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x57cc7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptVar1 | (register, 0x4000, 8) | ? | — | 8 | 105 | 97 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57cc40 | — |
| block_1 | BlockNode | B1 | 0x57cc50 | — |
| block_2 | BlockNode | B2 | 0x57cc74 | — |
| block_3 | BlockNode | B3 | 0x57cc5c | — |
| stmt_0 | StmtNode | call | 0x57cc48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57cc4c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x57cc4c | 2 |
| expr_5 | ExprNode | None (ram, 0x57cc74, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x57cc50 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57cc50 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57cc58 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000001f, 1), (const, 0x4, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x57cc58 | 6 |
| expr_13 | ExprNode | None (ram, 0x57cc74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57cc58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57cc60 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x10000020, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57cc60 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57cc68 | 10 |
| expr_21 | ExprNode | (unique, 0x50000, 4) (unique, 0x10000011, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57cc68 | 11 |
| expr_23 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57cc68 | 12 |
| expr_25 | ExprNode | (unique, 0x50400, 4) (const, 0x1010001, 4), (unique, 0x50200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57cc68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | return | 0x57cc70 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57cc70 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x57cc7c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57cc7c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57cc48 | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 1 | 0x57cc4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x57cc4c | if ((unique, 0x31600, 1)) goto (ram, 0x57cc74, 1) |  | (ram, 0x57cc74, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x57cc50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x57cc50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 5 | 0x57cc58 | (unique, 0x1d00, 1) = int_less((unique, 0x1000001f, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000001f, 1), (const, 0x4, 1) | inferred |
| 6 | 0x57cc58 | if ((unique, 0x1d00, 1)) goto (ram, 0x57cc74, 1) |  | (ram, 0x57cc74, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x57cc58 | (unique, 0x1000001f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x57cc60 | (register, 0x4040, 4) = int_zext((unique, 0x10000020, 1)) | (register, 0x4040, 4) | (unique, 0x10000020, 1) | inferred |
| 9 | 0x57cc60 | (unique, 0x10000020, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x57cc68 | (unique, 0x50000, 4) = int_left((unique, 0x10000011, 4), (const, 0x3, 4)) | (unique, 0x50000, 4) | (unique, 0x10000011, 4), (const, 0x3, 4) | inferred |
| 11 | 0x57cc68 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 12 | 0x57cc68 | (unique, 0x50400, 4) = int_right((const, 0x1010001, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1010001, 4), (unique, 0x50200, 8) | inferred |
| 13 | 0x57cc68 | (unique, 0x10000011, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x10000011, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 14 | 0x57cc70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x57cc70 | (register, 0x4000, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 16 | 0x57cc7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x57cc7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x57cc40\n0x57cc4c"]
    BB1["Block 1\n0x57cc50\n0x57cc58"]
    BB2["Block 2\n0x57cc74\n0x57cc7c"]
    BB3["Block 3\n0x57cc5c\n0x57cc70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57cc40 | 0x57cc4c | 0 | 2 |
| 1 | 0x57cc50 | 0x57cc58 | 1 | 2 |
| 2 | 0x57cc74 | 0x57cc7c | 2 | 0 |
| 3 | 0x57cc5c | 0x57cc70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x57cc40\n0x57cc4f"]
    BB1["Block 1\n0x57cc50\n0x57cc5b"]
    BB2["Block 2\n0x57cc5c\n0x57cc73"]
    BB3["Block 3\n0x57cc74\n0x57cc7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57cc40 | 0x57cc4f | 4 |
| 1 | 0x57cc50 | 0x57cc5b | 3 |
| 2 | 0x57cc5c | 0x57cc73 | 6 |
| 3 | 0x57cc74 | 0x57cc7f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bde0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVehicleRadioActive["IsVehicleRadioActive"]
    IsVehicleRadioActive_caller["IsVehicleRadioActive"]
    IsVehicleRadioActive_caller --> IsVehicleRadioActive
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    IsVehicleRadioActive -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVehicleRadioActive` | `CAERadioTrackManager` | `0x32b060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x57cc48` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468e0` | — | — | DATA | No | Yes |
| `0x32b06c` | CAERadioTrackManager::IsVehicleRadioActive | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876a58` | — | — | INDIRECTION | No | Yes |
| `0x8c85f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAERadioTrackManager::IsVehicleRadioActive | CAERadioTrackManager | WRITE | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

