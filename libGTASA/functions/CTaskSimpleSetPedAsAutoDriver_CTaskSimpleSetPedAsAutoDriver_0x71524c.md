# Function: `CTaskSimpleSetPedAsAutoDriver`

> **Qualified Name:** `CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71524c` |
| **Signature** | `void CTaskSimpleSetPedAsAutoDriver(CTaskSimpleSetPedAsAutoDriver * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetPedAsAutoDriver` |
| **Class** | `CTaskSimpleSetPedAsAutoDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x71524c` .. `0x71529b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5743
DWARF DIE: f2c767
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleSetPedAsAutoDriver(CTaskSimpleSetPedAsAutoDriver * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71524c
 * Qualified namespace: CTaskSimpleSetPedAsAutoDriver
 * Class / struct (namespace): CTaskSimpleSetPedAsAutoDriver
 * Signature: void CTaskSimpleSetPedAsAutoDriver(CTaskSimpleSetPedAsAutoDriver * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleSetPedAsAutoDriver * | CTaskSimpleSetPedAsAutoDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5743
   DWARF DIE: f2c767
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleSetPedAsAutoDriver(CTaskSimpleSetPedAsAutoDriver *
   this, CVehicle * pTargetVehicle) */

void __thiscall
CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver
          (CTaskSimpleSetPedAsAutoDriver *this,CVehicle *pTargetVehicle)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleSetPedAsAutoDriver_00937678;
  this->m_pTargetVehicle = pTargetVehicle;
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
| 0 | `0x715260` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 1 | `0x715260` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x715270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 3 | `0x715270` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937678, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x715270` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x715270` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715270` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x715270` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x715270` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x715274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x715278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x715278` | **CBRANCH** | `` | `(ram, 0x715290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71528c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Direct function call |
| 13 | `0x71528c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x71528c` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x71528c` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x715298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 38 | 109 | 71 |
| this | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskSimpleSetPedAsAutoDriver * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71524c | — |
| block_1 | BlockNode | B1 | 0x715290 | — |
| block_2 | BlockNode | B2 | 0x71527c | — |
| stmt_0 | StmtNode | call | 0x715260 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715260 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x715270 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x715270 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937678, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x715270 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x715270 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x715270 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715270 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x715270 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x715274 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x715278 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x715278 | 11 |
| expr_23 | ExprNode | None (ram, 0x715290, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x71528c | 12 |
| expr_25 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_26 | StmtNode | return | 0x71528c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71528c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71528c | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x715298 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715260 | (ram, 0x32b7f0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000003b, 8) | inferred |
| 1 | 0x715260 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x715270 | *((unique, 0x10000033, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | exact |
| 3 | 0x715270 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937678, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937678, 8) | inferred |
| 4 | 0x715270 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x715270 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x715270 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x715270 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x715270 | (unique, 0x10000043, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x715274 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x715278 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x715278 | if ((unique, 0x31600, 1)) goto (ram, 0x715290, 1) |  | (ram, 0x715290, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x71528c | (ram, 0x325aa0, 8)((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 13 | 0x71528c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x71528c | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x71528c | (unique, 0x10000053, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000053, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x715298 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71524c\n0x715278"]
    BB1["Block 1\n0x715290\n0x715298"]
    BB2["Block 2\n0x71527c\n0x71528c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71524c | 0x715278 | 0 | 2 |
| 1 | 0x715290 | 0x715298 | 1 | 0 |
| 2 | 0x71527c | 0x71528c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71524c\n0x71527b"]
    BB1["Block 1\n0x71527c\n0x71528f"]
    BB2["Block 2\n0x715290\n0x71529b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71524c | 0x71527b | 12 |
| 1 | 0x71527c | 0x71528f | 5 |
| 2 | 0x715290 | 0x71529b | 3 |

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
| parameter | this | CTaskSimpleSetPedAsAutoDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSetPedAsAutoDriver["CTaskSimpleSetPedAsAutoDriver"]
    CTaskSimpleSetPedAsAutoDriver_caller["CTaskSimpleSetPedAsAutoDriver"]
    CTaskSimpleSetPedAsAutoDriver_caller --> CTaskSimpleSetPedAsAutoDriver
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleSetPedAsAutoDriver -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleSetPedAsAutoDriver -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x322e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x715260` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71528c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427c0` | — | — | DATA | No | Yes |
| `0x322e2c` | CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver | CTaskSimpleSetPedAsAutoDriver | COMPUTED_CALL | Yes | Yes |
| `0x881448` | — | — | INDIRECTION | No | Yes |
| `0x8f4ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver | CTaskSimpleSetPedAsAutoDriver | WRITE | Yes | Yes |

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
