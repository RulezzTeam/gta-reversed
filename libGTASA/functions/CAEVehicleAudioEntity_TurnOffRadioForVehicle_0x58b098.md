# Function: `TurnOffRadioForVehicle`

> **Qualified Name:** `CAEVehicleAudioEntity::TurnOffRadioForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58b098` |
| **Signature** | `void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x58b098` .. `0x58b0eb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4311
DWARF DIE: 9143d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58b098
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:4311
   DWARF DIE: 9143d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::TurnOffRadioForVehicle(CAEVehicleAudioEntity *this)

{
  char cVar1;
  
  cVar1 = (this->m_VehicleAudioSetting).RadioType;
  if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
    CAudioEngine::StopRadio(&AudioEngine,&this->m_VehicleAudioSetting,'\0');
  }
  s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
  s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58b0a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x58b0a0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58b0a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58b0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58b0a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x58b0a8` | **CBRANCH** | `` | `(ram, 0x58b0bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x58b0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 7 | `0x58b0b0` | **CBRANCH** | `` | `(ram, 0x58b0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x58b0b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 9 | `0x58b0b8` | **CBRANCH** | `` | `(ram, 0x58b0cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x58b0c8` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x10000012, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 11 | `0x58b0c8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x58b0c8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x58b0c8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58b0dc` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x58b0e0` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x58b0e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x58b0e8` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 18 | `0x58b0e8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 142 | 144 | 2 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 8 | 35 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58b098 | — |
| block_1 | BlockNode | B1 | 0x58b0ac | — |
| block_2 | BlockNode | B2 | 0x58b0b4 | — |
| block_3 | BlockNode | B3 | 0x58b0bc | — |
| block_4 | BlockNode | B4 | 0x58b0cc | — |
| stmt_0 | StmtNode | load | 0x58b0a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58b0a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58b0a0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x1b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58b0a4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58b0a8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x58b0a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x58b0bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x58b0ac | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x58b0b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x58b0bc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x58b0b4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x58b0b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x58b0cc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x58b0c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x31c370, 8), (unique, 0x10000012, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x58b0c8 | 11 |
| expr_23 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x58b0c8 | 12 |
| expr_25 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x58b0c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58b0dc | 14 |
| expr_29 | ExprNode | (ram, 0xcb6430, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58b0e0 | 15 |
| expr_31 | ExprNode | (ram, 0xcb6418, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x58b0e8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58b0e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x58b0e8 | 18 |
| expr_37 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58b0a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x58b0a0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 2 | 0x58b0a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x1b, 8) | inferred |
| 3 | 0x58b0a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 4 | 0x58b0a8 | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 5 | 0x58b0a8 | if ((unique, 0x31500, 1)) goto (ram, 0x58b0bc, 1) |  | (ram, 0x58b0bc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x58b0ac | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 7 | 0x58b0b0 | if ((register, 0x108, 1)) goto (ram, 0x58b0bc, 1) |  | (ram, 0x58b0bc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x58b0b4 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 9 | 0x58b0b8 | if ((register, 0x108, 1)) goto (ram, 0x58b0cc, 1) |  | (ram, 0x58b0cc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x58b0c8 | (ram, 0x31c370, 8)((unique, 0x10000012, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x10000012, 8), (unique, 0x23700, 8), ... | inferred |
| 11 | 0x58b0c8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x30, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x30, 4) | inferred |
| 12 | 0x58b0c8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x30, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x30, 4) | inferred |
| 13 | 0x58b0c8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 14 | 0x58b0dc | (ram, 0xcb6430, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6430, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x58b0e0 | (ram, 0xcb6418, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6418, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x58b0e8 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x58b0e8 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 18 | 0x58b0e8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x58b098\n0x58b0a8"]
    BB1["Block 1\n0x58b0ac\n0x58b0b0"]
    BB2["Block 2\n0x58b0b4\n0x58b0b8"]
    BB3["Block 3\n0x58b0bc\n0x58b0c8"]
    BB4["Block 4\n0x58b0cc\n0x58b0e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58b098 | 0x58b0a8 | 0 | 2 |
| 1 | 0x58b0ac | 0x58b0b0 | 1 | 2 |
| 2 | 0x58b0b4 | 0x58b0b8 | 1 | 2 |
| 3 | 0x58b0bc | 0x58b0c8 | 3 | 1 |
| 4 | 0x58b0cc | 0x58b0e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x58b098\n0x58b0ab"]
    BB1["Block 1\n0x58b0ac\n0x58b0b3"]
    BB2["Block 2\n0x58b0b4\n0x58b0bb"]
    BB3["Block 3\n0x58b0bc\n0x58b0cb"]
    BB4["Block 4\n0x58b0cc\n0x58b0eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58b098 | 0x58b0ab | 5 |
| 1 | 0x58b0ac | 0x58b0b3 | 2 |
| 2 | 0x58b0b4 | 0x58b0bb | 2 |
| 3 | 0x58b0bc | 0x58b0cb | 4 |
| 4 | 0x58b0cc | 0x58b0eb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TurnOffRadioForVehicle["TurnOffRadioForVehicle"]
    StopRadio_callee["StopRadio"]
    TurnOffRadioForVehicle -->|"call"| StopRadio_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x58b0c8` | No | Yes | StopRadio |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770f0` | — | — | INDIRECTION | No | Yes |
| `0x8ca010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAEVehicleAudioEntity::TurnOffRadioForVehicle | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
