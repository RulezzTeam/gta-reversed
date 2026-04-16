# Function: `GoingForDoor`

> **Qualified Name:** `CTaskComplexWalkRoundCar::GoingForDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71dd10` |
| **Signature** | `bool GoingForDoor(CTaskComplexWalkRoundCar * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x71dd10` .. `0x71dd3b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1611
DWARF DIE: f57cba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GoingForDoor(CTaskComplexWalkRoundCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71dd10
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: bool GoingForDoor(CTaskComplexWalkRoundCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1611
   DWARF DIE: f57cba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GoingForDoor(CTaskComplexWalkRoundCar * this) */

bool __thiscall CTaskComplexWalkRoundCar::GoingForDoor(CTaskComplexWalkRoundCar *this)

{
  if ((this->field_0x19 & 1) == 0) {
    return false;
  }
  if (this->m_pVehicle != (CVehicle *)0x0) {
    return (bool)((byte)(this->m_pVehicle->m_nVehicleFlags).field_0x1 >> 2 & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71dd10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x71dd10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71dd14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x71dd14` | **CBRANCH** | `` | `(ram, 0x71dd20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71dd14` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x71dd1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x71dd1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x71dd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x71dd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71dd24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x71dd24` | **CBRANCH** | `` | `(ram, 0x71dd34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x71dd28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x71dd28` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71dd28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000027, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71dd2c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000040, 1)` | Direct copy/assignment of a value |
| 15 | `0x71dd2c` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000003f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x71dd2c` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x1000000d, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x71dd2c` | **CAST** | `(unique, 0x1000003f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x71dd2c` | **CAST** | `(unique, 0x10000040, 1)` | `(unique, 0x10000013, 1)` | Type cast without changing bit representation |
| 19 | `0x71dd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x71dd38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x71dd38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71dd10 | — |
| block_1 | BlockNode | B1 | 0x71dd20 | — |
| block_2 | BlockNode | B2 | 0x71dd34 | — |
| block_3 | BlockNode | B3 | 0x71dd28 | — |
| block_4 | BlockNode | B4 | 0x71dd18 | — |
| stmt_0 | StmtNode | load | 0x71dd10 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71dd10 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71dd14 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x71dd14 | 3 |
| expr_7 | ExprNode | None (ram, 0x71dd20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x71dd14 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | return | 0x71dd1c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x71dd1c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x71dd20 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71dd20 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71dd24 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x71dd24 | 10 |
| expr_21 | ExprNode | None (ram, 0x71dd34, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x71dd28 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71dd28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000027, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71dd28 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000027, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71dd2c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (unique, 0x10000040, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x71dd2c | 15 |
| expr_31 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x1000003f, 1), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x71dd2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000013, 1) (unique, 0x1000000d, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x71dd2c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x71dd2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 1) (unique, 0x10000013, 1) | — | — |
| stmt_38 | StmtNode | return | 0x71dd30 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | return | 0x71dd38 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71dd38 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71dd10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x71dd10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 2 | 0x71dd14 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 3 | 0x71dd14 | if ((unique, 0x30c00, 1)) goto (ram, 0x71dd20, 1) |  | (ram, 0x71dd20, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x71dd14 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x71dd1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x71dd1c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x71dd20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x71dd20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x71dd24 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71dd24 | if ((unique, 0x31600, 1)) goto (ram, 0x71dd34, 1) |  | (ram, 0x71dd34, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x71dd28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x71dd28 | (unique, 0x10000027, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0x10000027, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 13 | 0x71dd28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000027, 8), (const, 0x1, 8) | inferred |
| 14 | 0x71dd2c | (register, 0x4000, 1) = copy((unique, 0x10000040, 1)) | (register, 0x4000, 1) | (unique, 0x10000040, 1) | inferred |
| 15 | 0x71dd2c | (unique, 0x1000000d, 1) = int_right((unique, 0x1000003f, 1), (const, 0x2, 4)) | (unique, 0x1000000d, 1) | (unique, 0x1000003f, 1), (const, 0x2, 4) | inferred |
| 16 | 0x71dd2c | (unique, 0x10000013, 1) = int_and((unique, 0x1000000d, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x1000000d, 1), (const, 0x1, 1) | inferred |
| 17 | 0x71dd2c | (unique, 0x1000003f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000003f, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x71dd2c | (unique, 0x10000040, 1) = cast((unique, 0x10000013, 1)) | (unique, 0x10000040, 1) | (unique, 0x10000013, 1) | inferred |
| 19 | 0x71dd30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x71dd38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x71dd38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71dd10\n0x71dd14"]
    BB1["Block 1\n0x71dd20\n0x71dd24"]
    BB2["Block 2\n0x71dd34\n0x71dd38"]
    BB3["Block 3\n0x71dd28\n0x71dd30"]
    BB4["Block 4\n0x71dd18\n0x71dd1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71dd10 | 0x71dd14 | 0 | 2 |
| 1 | 0x71dd20 | 0x71dd24 | 1 | 2 |
| 2 | 0x71dd34 | 0x71dd38 | 1 | 0 |
| 3 | 0x71dd28 | 0x71dd30 | 1 | 0 |
| 4 | 0x71dd18 | 0x71dd1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71dd10\n0x71dd17"]
    BB1["Block 1\n0x71dd18\n0x71dd1f"]
    BB2["Block 2\n0x71dd20\n0x71dd27"]
    BB3["Block 3\n0x71dd28\n0x71dd33"]
    BB4["Block 4\n0x71dd34\n0x71dd3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71dd10 | 0x71dd17 | 2 |
| 1 | 0x71dd18 | 0x71dd1f | 2 |
| 2 | 0x71dd20 | 0x71dd27 | 2 |
| 3 | 0x71dd28 | 0x71dd33 | 3 |
| 4 | 0x71dd34 | 0x71dd3b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GoingForDoor["GoingForDoor"]
    GoingForDoor_caller["GoingForDoor"]
    GoingForDoor_caller --> GoingForDoor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GoingForDoor` | `CTaskComplexWalkRoundCar` | `0x32f7b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c88` | — | — | DATA | No | Yes |
| `0x32f7bc` | CTaskComplexWalkRoundCar::GoingForDoor | CTaskComplexWalkRoundCar | COMPUTED_CALL | Yes | Yes |
| `0x881ae0` | — | — | INDIRECTION | No | Yes |
| `0x8f66e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
