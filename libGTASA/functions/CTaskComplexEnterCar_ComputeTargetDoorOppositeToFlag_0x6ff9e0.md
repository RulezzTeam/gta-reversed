# Function: `ComputeTargetDoorOppositeToFlag`

> **Qualified Name:** `CTaskComplexEnterCar::ComputeTargetDoorOppositeToFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ff9e0` |
| **Signature** | `int ComputeTargetDoorOppositeToFlag(CTaskComplexEnterCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6ff9e0` .. `0x6ffa03` |

## Function Metadata

**Comment:**

TaskCar.cpp:3444
DWARF DIE: eff83e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int ComputeTargetDoorOppositeToFlag(CTaskComplexEnterCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ff9e0
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: int ComputeTargetDoorOppositeToFlag(CTaskComplexEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3444
   DWARF DIE: eff83e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int ComputeTargetDoorOppositeToFlag(CTaskComplexEnterCar * this) */

int __thiscall CTaskComplexEnterCar::ComputeTargetDoorOppositeToFlag(CTaskComplexEnterCar *this)

{
  int iVar1;
  
                    /* Unresolved local var: int iTargetDoorOppositeToFlag@[DW_OP_consts: 0;
                       DW_OP_stack_value] */
  if ((this->field_0x20 & 1) == 0) {
    return 0;
  }
  iVar1 = 10;
  if (this->m_iTargetDoor != 8) {
    iVar1 = 0;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ff9e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6ff9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ff9e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6ff9e4` | **CBRANCH** | `` | `(ram, 0x6ff9f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ff9e4` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x6ff9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x6ff9ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x6ff9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6ff9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ff9f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6ff9fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ff9fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6ff9fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6ff9fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 14 | `0x6ffa00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x6ffa00` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 33 | 35 | 2 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 29 | 33 | 4 |
| iVar1 | (register, 0x4040, 4) | ? | — | 33 | 40 | 7 |
| this | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x6ff9fc | COPY@0x6ffa00 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ff9e0 | — |
| block_1 | BlockNode | B1 | 0x6ff9f0 | — |
| block_2 | BlockNode | B2 | 0x6ff9fc | — |
| block_3 | BlockNode | B3 | 0x6ff9fc | — |
| block_4 | BlockNode | B4 | 0x6ff9e8 | — |
| stmt_0 | StmtNode | load | 0x6ff9e0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ff9e0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ff9e4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6ff9e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ff9f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ff9e4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | return | 0x6ff9ec | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ff9ec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6ff9f0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ff9f0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ff9f4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6ff9fc | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ff9fc | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ff9fc | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ff9fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6ffa00 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ffa00 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ff9e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6ff9e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6ff9e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6ff9e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ff9f0, 1) |  | (ram, 0x6ff9f0, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x6ff9e4 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x6ff9ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x6ff9ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x6ff9f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6ff9f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 9 | 0x6ff9f4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 10 | 0x6ff9fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ff9fc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x6ff9fc | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x6ff9fc | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 14 | 0x6ffa00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x6ffa00 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6ff9e0\n0x6ff9e4"]
    BB1["Block 1\n0x6ff9f0\n0x6ff9fc"]
    BB2["Block 2\n0x6ff9fc\n0x6ff9fc"]
    BB3["Block 3\n0x6ff9fc\n0x6ffa00"]
    BB4["Block 4\n0x6ff9e8\n0x6ff9ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ff9e0 | 0x6ff9e4 | 0 | 2 |
| 1 | 0x6ff9f0 | 0x6ff9fc | 1 | 2 |
| 2 | 0x6ff9fc | 0x6ff9fc | 1 | 1 |
| 3 | 0x6ff9fc | 0x6ffa00 | 2 | 0 |
| 4 | 0x6ff9e8 | 0x6ff9ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ff9e0\n0x6ff9e7"]
    BB1["Block 1\n0x6ff9e8\n0x6ff9ef"]
    BB2["Block 2\n0x6ff9f0\n0x6ffa03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ff9e0 | 0x6ff9e7 | 2 |
| 1 | 0x6ff9e8 | 0x6ff9ef | 2 |
| 2 | 0x6ff9f0 | 0x6ffa03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805e0` | — | — | INDIRECTION | No | Yes |
| `0x8f1170` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
