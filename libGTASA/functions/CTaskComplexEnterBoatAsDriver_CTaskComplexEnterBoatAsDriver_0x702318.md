# Function: `CTaskComplexEnterBoatAsDriver`

> **Qualified Name:** `CTaskComplexEnterBoatAsDriver::CTaskComplexEnterBoatAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702318` |
| **Signature** | `void CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterBoatAsDriver` |
| **Class** | `CTaskComplexEnterBoatAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x702318` .. `0x702367` |

## Function Metadata

**Comment:**

TaskCar.cpp:4465
DWARF DIE: f02d68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702318
 * Qualified namespace: CTaskComplexEnterBoatAsDriver
 * Class / struct (namespace): CTaskComplexEnterBoatAsDriver
 * Signature: void CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexEnterBoatAsDriver * | CTaskComplexEnterBoatAsDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4465
   DWARF DIE: f02d68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver *
   this, CVehicle * pVehicle) */

void __thiscall
CTaskComplexEnterBoatAsDriver::CTaskComplexEnterBoatAsDriver
          (CTaskComplexEnterBoatAsDriver *this,CVehicle *pVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterBoatAsDriver_009362d8;
  this->m_pTargetVehicle = pVehicle;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70232c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 1 | `0x70232c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x70233c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 3 | `0x70233c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9362d8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70233c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70233c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70233c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70233c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70233c` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x702340` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x702344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x702344` | **CBRANCH** | `` | `(ram, 0x70235c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x702358` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Direct function call |
| 13 | `0x702358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x702358` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x702358` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x702364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pVehicle | (register, 0x4008, 8) | ? | — | 38 | 109 | 71 |
| this | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CTaskComplexEnterBoatAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702318 | — |
| block_1 | BlockNode | B1 | 0x70235c | — |
| block_2 | BlockNode | B2 | 0x702348 | — |
| stmt_0 | StmtNode | call | 0x70232c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70232c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x70233c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70233c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9362d8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70233c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70233c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70233c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70233c | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70233c | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x702340 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x702344 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x702344 | 11 |
| expr_23 | ExprNode | None (ram, 0x70235c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x702358 | 12 |
| expr_25 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_26 | StmtNode | return | 0x702358 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x702358 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x702358 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x702364 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70232c | (ram, 0x329ba0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | inferred |
| 1 | 0x70232c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x70233c | *((unique, 0x10000033, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | exact |
| 3 | 0x70233c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9362d8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9362d8, 8) | inferred |
| 4 | 0x70233c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x70233c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70233c | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70233c | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70233c | (unique, 0x10000043, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x702340 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x702344 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x702344 | if ((unique, 0x31600, 1)) goto (ram, 0x70235c, 1) |  | (ram, 0x70235c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x702358 | (ram, 0x325aa0, 8)((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 13 | 0x702358 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x702358 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x702358 | (unique, 0x10000053, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000053, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x702364 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x702318\n0x702344"]
    BB1["Block 1\n0x70235c\n0x702364"]
    BB2["Block 2\n0x702348\n0x702358"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702318 | 0x702344 | 0 | 2 |
| 1 | 0x70235c | 0x702364 | 1 | 0 |
| 2 | 0x702348 | 0x702358 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x702318\n0x702347"]
    BB1["Block 1\n0x702348\n0x70235b"]
    BB2["Block 2\n0x70235c\n0x702367"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702318 | 0x702347 | 12 |
| 1 | 0x702348 | 0x70235b | 5 |
| 2 | 0x70235c | 0x702367 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskComplexEnterBoatAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterBoatAsDriver["CTaskComplexEnterBoatAsDriver"]
    CTaskComplexEnterBoatAsDriver_caller["CTaskComplexEnterBoatAsDriver"]
    CTaskComplexEnterBoatAsDriver_caller --> CTaskComplexEnterBoatAsDriver
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEnterBoatAsDriver -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEnterBoatAsDriver -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x32faf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70232c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x702358` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e28` | — | — | DATA | No | Yes |
| `0x32fafc` | CTaskComplexEnterBoatAsDriver::CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | COMPUTED_CALL | Yes | Yes |
| `0x880780` | — | — | INDIRECTION | No | Yes |
| `0x8f1830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterBoatAsDriver::CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterBoatAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterBoatAsDriver {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexEnterBoatAsDriver()
        CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9362c8`
