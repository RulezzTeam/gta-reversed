# Function: `PlayHornIfNecessary`

> **Qualified Name:** `CBike::PlayHornIfNecessary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785eac` |
| **Signature** | `void PlayHornIfNecessary(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x785eac` .. `0x785ec7` |

## Function Metadata

**Comment:**

Bike.cpp:5244
DWARF DIE: 10f3ec4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayHornIfNecessary(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x785eac
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void PlayHornIfNecessary(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CBike * | CBike
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5244
   DWARF DIE: 10f3ec4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayHornIfNecessary(CBike * this) */

void __thiscall CBike::PlayHornIfNecessary(CBike *this)

{
  if (((this->super_CVehicle).AutoPilot.field_0x4b & 3) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00785ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x37])
              ();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x785eac` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x785eac` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000000b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x785eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001b, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x785eb0` | **INT_AND** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 5 | `0x785eb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000009, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x785eb4` | **CBRANCH** | `` | `(ram, 0x785ec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x785eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 8 | `0x785eb8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x785eb8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x785eb8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x785eb8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x785eb8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x785ebc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x785ebc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x785ec0` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x785ec0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 17 | `0x785ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 36 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x785eac | — |
| block_1 | BlockNode | B1 | 0x785ec4 | — |
| block_2 | BlockNode | B2 | 0x785eb8 | — |
| stmt_0 | StmtNode | load | 0x785eac | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x785eac | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x785eac | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000000b, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x785eac | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001b, 8), (const, 0x4b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x785eb0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x785eb4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000009, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x785eb4 | 6 |
| expr_13 | ExprNode | None (ram, 0x785ec4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x785eb8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x785eb8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x785eb8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x785eb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x785eb8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x785eb8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x785ebc | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x785ebc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x785ec0 | 15 |
| expr_31 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x785ec0 | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | return | 0x785ec4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x785eac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x785eac | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x785eac | (unique, 0x1000001b, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x4c0, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000000b, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x785eac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001b, 8), (const, 0x4b, 8) | inferred |
| 4 | 0x785eb0 | (unique, 0x10000009, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 5 | 0x785eb4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000009, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000009, 1), (const, 0x0, 1) | inferred |
| 6 | 0x785eb4 | if ((unique, 0x31500, 1)) goto (ram, 0x785ec4, 1) |  | (ram, 0x785ec4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x785eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 8 | 0x785eb8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x785eb8 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 10 | 0x785eb8 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x785eb8 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 12 | 0x785eb8 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x785ebc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x785ebc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | inferred |
| 15 | 0x785ec0 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 16 | 0x785ec0 | return  |  | (const, 0x1, 4) | inferred |
| 17 | 0x785ec4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x785eac\n0x785eb4"]
    BB1["Block 1\n0x785ec4\n0x785ec4"]
    BB2["Block 2\n0x785eb8\n0x785ec0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785eac | 0x785eb4 | 0 | 2 |
| 1 | 0x785ec4 | 0x785ec4 | 1 | 0 |
| 2 | 0x785eb8 | 0x785ec0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x785eac\n0x785eb7"]
    BB1["Block 1\n0x785eb8\n0x785ec3"]
    BB2["Block 2\n0x785ec4\n0x785ec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x785eac | 0x785eb7 | 3 |
| 1 | 0x785eb8 | 0x785ec3 | 3 |
| 2 | 0x785ec4 | 0x785ec7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayHornIfNecessary["PlayHornIfNecessary"]
    PlayHornIfNecessary_caller["PlayHornIfNecessary"]
    PlayHornIfNecessary_caller --> PlayHornIfNecessary
    None_callee[""]
    PlayHornIfNecessary --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayHornIfNecessary` | `CBike` | `0x32ce50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x785ec0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477d8` | — | — | DATA | No | Yes |
| `0x32ce5c` | CBike::PlayHornIfNecessary | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884cb8` | — | — | INDIRECTION | No | Yes |
| `0x903a70` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
