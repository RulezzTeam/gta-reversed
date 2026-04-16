# Function: `Clone`

> **Qualified Name:** `CEventLeanOnVehicle::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730f98` |
| **Signature** | `CEvent * Clone(CEventLeanOnVehicle * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventLeanOnVehicle` |
| **Class** | `CEventLeanOnVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x730f98` .. `0x730fff` |

## Function Metadata

**Comment:**

Events.h:2401
DWARF DIE: fa0a47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventLeanOnVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x730f98
 * Qualified namespace: CEventLeanOnVehicle
 * Class / struct (namespace): CEventLeanOnVehicle
 * Signature: CEvent * Clone(CEventLeanOnVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventLeanOnVehicle * | CEventLeanOnVehicle
 * TYPE: CEvent * | CEvent
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2401
   DWARF DIE: fa0a47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventLeanOnVehicle * this) */

CEvent * __thiscall CEventLeanOnVehicle::Clone(CEventLeanOnVehicle *this)

{
  int32 iVar1;
  CEvent *this_00;
  CVehicle *this_01;
  
  this_00 = CEvent::operator_new(0x20);
  this_01 = this->m_pVehicle;
  iVar1 = this->m_time;
                    /* Begin: inline void CEventLeanOnVehicle(CEventLeanOnVehicle * this, CVehicle *
                       pVehicle, int32 time) */
  CEvent::CEvent(this_00);
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEventLeanOnVehicle_00938de8;
  this_00[1]._vptr_CEvent = (_func_int **)this_01;
  this_00[1].m_iAccumulatedTime = iVar1;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730fb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x730fb4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x730fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x730fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x730fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x730fc0` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x730fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 7 | `0x730fd4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938de8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x730fd4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x730fd4` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x730fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 11 | `0x730fd8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x730fd8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x730fd8` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x730fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x730fdc` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x730fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x730fe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x730fe0` | **CBRANCH** | `` | `(ram, 0x730fec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x730fe8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | Direct function call |
| 20 | `0x730fe8` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x730fe8` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x730fec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x730ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 146 | 119 |
| this | (register, 0x4000, 8) | ? | — | 137 | 138 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 142 | 117 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventLeanOnVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventLeanOnVehicle * | (register, 0x4000, 8) |
| this_00 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x730f98 | — |
| block_1 | BlockNode | B1 | 0x730fe4 | — |
| block_2 | BlockNode | B2 | 0x730fec | — |
| stmt_0 | StmtNode | call | 0x730fb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x730fb4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x730fb4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x730fb8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x730fb8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x730fc0 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x730fd4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x730fd4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938de8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x730fd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x730fd4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x730fd8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x730fd8 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x730fd8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x730fd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x730fdc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x730fdc | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x730fdc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x730fe0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x730fe0 | 18 |
| expr_37 | ExprNode | None (ram, 0x730fec, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x730fe8 | 19 |
| expr_39 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x730fe8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x730fe8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x730fec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x730ffc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x730fb0 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 1 | 0x730fb4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x730fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x730fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x730fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x730fc0 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x730fd4 | *((unique, 0x10000034, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000005c, 8) | exact |
| 7 | 0x730fd4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938de8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938de8, 8) | inferred |
| 8 | 0x730fd4 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x730fd4 | (unique, 0x1000005c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x730fd8 | *((unique, 0x10000044, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000064, 8) | exact |
| 11 | 0x730fd8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x730fd8 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x730fd8 | (unique, 0x10000064, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000064, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x730fdc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x730fdc | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x730fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x730fe0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x730fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x730fec, 1) |  | (ram, 0x730fec, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x730fe8 | (ram, 0x325aa0, 8)((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 20 | 0x730fe8 | (unique, 0x1000006c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000006c, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x730fe8 | (unique, 0x10000074, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x730fec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x730ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x730f98\n0x730fe0"]
    BB1["Block 1\n0x730fe4\n0x730fe8"]
    BB2["Block 2\n0x730fec\n0x730ffc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730f98 | 0x730fe0 | 0 | 2 |
| 1 | 0x730fe4 | 0x730fe8 | 1 | 1 |
| 2 | 0x730fec | 0x730ffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x730f98\n0x730fe3"]
    BB1["Block 1\n0x730fe4\n0x730feb"]
    BB2["Block 2\n0x730fec\n0x730fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x730f98 | 0x730fe3 | 19 |
| 1 | 0x730fe4 | 0x730feb | 2 |
| 2 | 0x730fec | 0x730fff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeanOnVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    Clone -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x730fb0` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x730fc0` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x730fe8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882700` | — | — | INDIRECTION | No | Yes |
| `0x8f98e0` | — | — | DATA | No | Yes |
| `0x938e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventLeanOnVehicle::Clone | CEventLeanOnVehicle | WRITE | Yes | Yes |

## Class Context: `CEventLeanOnVehicle`

```mermaid
classDiagram
    class CEventLeanOnVehicle {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        int32 m_time
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventLeanOnVehicle()
        virtual ~CEventLeanOnVehicle()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938dd8`
