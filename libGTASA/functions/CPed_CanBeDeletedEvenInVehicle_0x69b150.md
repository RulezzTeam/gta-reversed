# Function: `CanBeDeletedEvenInVehicle`

> **Qualified Name:** `CPed::CanBeDeletedEvenInVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b150` |
| **Signature** | `Bool8 CanBeDeletedEvenInVehicle(CPed * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x69b150` .. `0x69b173` |

## Function Metadata

**Comment:**

Ped.cpp:6151
DWARF DIE: d55e07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanBeDeletedEvenInVehicle(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b150
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: Bool8 CanBeDeletedEvenInVehicle(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6151
   DWARF DIE: d55e07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanBeDeletedEvenInVehicle(CPed * this) */

Bool8 __thiscall CPed::CanBeDeletedEvenInVehicle(CPed *this)

{
  if ((this->CharCreatedBy != '\x03') && (this->CharCreatedBy != '\x02')) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x69b150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 3 | `0x69b158` | **CBRANCH** | `` | `(ram, 0x69b164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69b15c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 5 | `0x69b160` | **CBRANCH** | `` | `(ram, 0x69b16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69b168` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x69b168` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x69b170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x69b170` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b150 | — |
| block_1 | BlockNode | B1 | 0x69b15c | — |
| block_2 | BlockNode | B2 | 0x69b16c | — |
| block_3 | BlockNode | B3 | 0x69b164 | — |
| stmt_0 | StmtNode | load | 0x69b150 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b150 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b154 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x69b158 | 3 |
| expr_7 | ExprNode | None (ram, 0x69b164, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b15c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x69b160 | 5 |
| expr_11 | ExprNode | None (ram, 0x69b16c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x69b168 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b168 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | return | 0x69b170 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b170 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b150 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x69b150 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 2 | 0x69b154 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 3 | 0x69b158 | if ((register, 0x108, 1)) goto (ram, 0x69b164, 1) |  | (ram, 0x69b164, 1), (register, 0x108, 1) | inferred |
| 4 | 0x69b15c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 5 | 0x69b160 | if ((register, 0x108, 1)) goto (ram, 0x69b16c, 1) |  | (ram, 0x69b16c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x69b168 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x69b168 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x69b170 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x69b170 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69b150\n0x69b158"]
    BB1["Block 1\n0x69b15c\n0x69b160"]
    BB2["Block 2\n0x69b16c\n0x69b170"]
    BB3["Block 3\n0x69b164\n0x69b168"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b150 | 0x69b158 | 0 | 2 |
| 1 | 0x69b15c | 0x69b160 | 1 | 2 |
| 2 | 0x69b16c | 0x69b170 | 1 | 0 |
| 3 | 0x69b164 | 0x69b168 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69b150\n0x69b15b"]
    BB1["Block 1\n0x69b15c\n0x69b163"]
    BB2["Block 2\n0x69b164\n0x69b16b"]
    BB3["Block 3\n0x69b16c\n0x69b173"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b150 | 0x69b15b | 3 |
| 1 | 0x69b15c | 0x69b163 | 2 |
| 2 | 0x69b164 | 0x69b16b | 2 |
| 3 | 0x69b16c | 0x69b173 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDeletedEvenInVehicle["CanBeDeletedEvenInVehicle"]
    CanBeDeletedEvenInVehicle_caller["CanBeDeletedEvenInVehicle"]
    CanBeDeletedEvenInVehicle_caller --> CanBeDeletedEvenInVehicle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeDeletedEvenInVehicle` | `CPed` | `0x323350` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a58` | — | — | DATA | No | Yes |
| `0x32335c` | CPed::CanBeDeletedEvenInVehicle | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc78` | — | — | INDIRECTION | No | Yes |
| `0x8e2750` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
