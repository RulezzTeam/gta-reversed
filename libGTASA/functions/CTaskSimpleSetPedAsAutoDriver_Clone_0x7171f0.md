# Function: `Clone`

> **Qualified Name:** `CTaskSimpleSetPedAsAutoDriver::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7171f0` |
| **Signature** | `CTask * Clone(CTaskSimpleSetPedAsAutoDriver * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSetPedAsAutoDriver` |
| **Class** | `CTaskSimpleSetPedAsAutoDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7171f0` .. `0x717247` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1514
DWARF DIE: f3209d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleSetPedAsAutoDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7171f0
 * Qualified namespace: CTaskSimpleSetPedAsAutoDriver
 * Class / struct (namespace): CTaskSimpleSetPedAsAutoDriver
 * Signature: CTask * Clone(CTaskSimpleSetPedAsAutoDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleSetPedAsAutoDriver * | CTaskSimpleSetPedAsAutoDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1514
   DWARF DIE: f3209d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleSetPedAsAutoDriver * this) */

CTask * __thiscall CTaskSimpleSetPedAsAutoDriver::Clone(CTaskSimpleSetPedAsAutoDriver *this)

{
  CTask *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x18);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskSimpleSetPedAsAutoDriver(CTaskSimpleSetPedAsAutoDriver * this, CVehicle
                       * pTargetVehicle) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleSetPedAsAutoDriver_00937678;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x717208` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x717208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x717210` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000054, 8)` | Direct function call |
| 4 | `0x717210` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x717224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 6 | `0x717224` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937678, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x717224` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x717224` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x717224` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x717224` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 11 | `0x717224` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 12 | `0x717228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000074, 8)` | Store value to memory address |
| 13 | `0x717228` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x717228` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x717228` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 16 | `0x717228` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x71722c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x71722c` | **CBRANCH** | `` | `(ram, 0x717238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x717234` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8)` | Direct function call |
| 20 | `0x717234` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x717234` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x71723c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x717244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 26 | 135 | 109 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 130 | 106 |
| this | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetPedAsAutoDriver * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleSetPedAsAutoDriver * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7171f0 | — |
| block_1 | BlockNode | B1 | 0x717230 | — |
| block_2 | BlockNode | B2 | 0x717238 | — |
| stmt_0 | StmtNode | call | 0x717204 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x717208 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x717208 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x717210 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000054, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x717210 | 4 |
| expr_9 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x717224 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x717224 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937678, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x717224 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x717224 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x717224 | 9 |
| expr_19 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x717224 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x717224 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x717228 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x717228 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x717228 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x717228 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x717228 | 16 |
| expr_33 | ExprNode | (unique, 0x10000074, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71722c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x71722c | 18 |
| expr_37 | ExprNode | None (ram, 0x717238, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x717234 | 19 |
| expr_39 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x717234 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x717234 | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71723c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x717244 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x717204 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x717208 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x717208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x717210 | (ram, 0x32b7f0, 8)((unique, 0x10000054, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000054, 8) | inferred |
| 4 | 0x717210 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x717224 | *((unique, 0x10000044, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8) | exact |
| 6 | 0x717224 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937678, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937678, 8) | inferred |
| 7 | 0x717224 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x717224 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x717224 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x717224 | (unique, 0x10000034, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000005c, 8) | inferred |
| 11 | 0x717224 | (unique, 0x10000064, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000001c, 8) | inferred |
| 12 | 0x717228 | *((unique, 0x1000004c, 8)) = (unique, 0x10000074, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000074, 8) | exact |
| 13 | 0x717228 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x717228 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x717228 | (unique, 0x1000003c, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000006c, 8) | inferred |
| 16 | 0x717228 | (unique, 0x10000074, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000074, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x71722c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71722c | if ((unique, 0x31600, 1)) goto (ram, 0x717238, 1) |  | (ram, 0x717238, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x717234 | (ram, 0x325aa0, 8)((unique, 0x1000007c, 8), (unique, 0x10000084, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | inferred |
| 20 | 0x717234 | (unique, 0x1000007c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000007c, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x717234 | (unique, 0x10000084, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x71723c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x717244 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7171f0\n0x71722c"]
    BB1["Block 1\n0x717230\n0x717234"]
    BB2["Block 2\n0x717238\n0x717244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7171f0 | 0x71722c | 0 | 2 |
| 1 | 0x717230 | 0x717234 | 1 | 1 |
| 2 | 0x717238 | 0x717244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7171f0\n0x71722f"]
    BB1["Block 1\n0x717230\n0x717237"]
    BB2["Block 2\n0x717238\n0x717247"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7171f0 | 0x71722f | 16 |
| 1 | 0x717230 | 0x717237 | 2 |
| 2 | 0x717238 | 0x717247 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetPedAsAutoDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x717204` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x717210` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x717234` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881708` | — | — | INDIRECTION | No | Yes |
| `0x8f5748` | — | — | DATA | No | Yes |
| `0x937688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSetPedAsAutoDriver::Clone | CTaskSimpleSetPedAsAutoDriver | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSetPedAsAutoDriver`

```mermaid
classDiagram
    class CTaskSimpleSetPedAsAutoDriver {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        CTaskSimpleSetPedAsAutoDriver()
        CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937668`
