# Function: `CTaskSimpleCarWaitForDoorNotToBeInUse`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71034c` |
| **Signature** | `void CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x71034c` .. `0x7103b3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2361
DWARF DIE: f22567
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71034c
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: void CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2361
   DWARF DIE: f22567
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CVehicle *
   pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite) */

void __thiscall
CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse
          (CTaskSimpleCarWaitForDoorNotToBeInUse *this,CVehicle *pTargetVehicle,int iTargetDoor,
          int iTargetDoorOpposite)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarWaitForDoorNotToBeInUse_00937040;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_iTargetDoorOpposite = iTargetDoorOpposite;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71036c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 1 | `0x71036c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x710380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x710380` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937040, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710380` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x710380` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x710380` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x710380` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x710384` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x710384` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x710388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x710388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 12 | `0x710388` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x710388` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71038c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x71038c` | **CBRANCH** | `` | `(ram, 0x7103a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7103a0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | Direct function call |
| 17 | `0x7103a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x7103a0` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x7103a0` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x7103b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 46 | 154 | 108 |
| this | (register, 0x4000, 8) | ? | — | 146 | 152 | 6 |
| iTargetDoorOpposite | (register, 0x4018, 4) | ? | — | 52 | 52 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskSimpleCarWaitForDoorNotToBeInUse * | 1 |
| iTargetDoorOpposite | int | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71034c | — |
| block_1 | BlockNode | B1 | 0x7103a4 | — |
| block_2 | BlockNode | B2 | 0x710390 | — |
| stmt_0 | StmtNode | call | 0x71036c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71036c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x710380 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710380 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x710380 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710380 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x710380 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710380 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x710384 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x710384 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x710388 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | store | 0x710388 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x710388 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x710388 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71038c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x71038c | 15 |
| expr_31 | ExprNode | None (ram, 0x7103a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7103a0 | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7103a0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7103a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7103a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7103b0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71036c | (ram, 0x32b7f0, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000004b, 8) | inferred |
| 1 | 0x71036c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x710380 | *((unique, 0x10000043, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x710380 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937040, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937040, 8) | inferred |
| 4 | 0x710380 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x710380 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x710380 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x710380 | (unique, 0x10000053, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x710384 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x710384 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x710388 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 11 | 0x710388 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 12 | 0x710388 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x710388 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x71038c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71038c | if ((unique, 0x31600, 1)) goto (ram, 0x7103a4, 1) |  | (ram, 0x7103a4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7103a0 | (ram, 0x325aa0, 8)((unique, 0x1000005b, 8), (unique, 0x10000063, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | inferred |
| 17 | 0x7103a0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x7103a0 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x7103a0 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x7103b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71034c\n0x71038c"]
    BB1["Block 1\n0x7103a4\n0x7103b0"]
    BB2["Block 2\n0x710390\n0x7103a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71034c | 0x71038c | 0 | 2 |
| 1 | 0x7103a4 | 0x7103b0 | 1 | 0 |
| 2 | 0x710390 | 0x7103a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71034c\n0x71038f"]
    BB1["Block 1\n0x710390\n0x7103a3"]
    BB2["Block 2\n0x7103a4\n0x7103b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71034c | 0x71038f | 17 |
| 1 | 0x710390 | 0x7103a3 | 5 |
| 2 | 0x7103a4 | 0x7103b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskSimpleCarWaitForDoorNotToBeInUse * |
| parameter | iTargetDoorOpposite | int |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarWaitForDoorNotToBeInUse["CTaskSimpleCarWaitForDoorNotToBeInUse"]
    CTaskSimpleCarWaitForDoorNotToBeInUse_caller["CTaskSimpleCarWaitForDoorNotToBeInUse"]
    CTaskSimpleCarWaitForDoorNotToBeInUse_caller --> CTaskSimpleCarWaitForDoorNotToBeInUse
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarWaitForDoorNotToBeInUse -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarWaitForDoorNotToBeInUse -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x322fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71036c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7103a0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428a0` | — | — | DATA | No | Yes |
| `0x322fec` | CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | COMPUTED_CALL | Yes | Yes |
| `0x8810f0` | — | — | INDIRECTION | No | Yes |
| `0x8f3eb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
