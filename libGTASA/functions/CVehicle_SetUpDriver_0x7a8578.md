# Function: `SetUpDriver`

> **Qualified Name:** `CVehicle::SetUpDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8578` |
| **Signature** | `CPed * SetUpDriver(CVehicle * this, Int32 CarRating, bool bMustBeMale, bool bCriminal)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7a8578` .. `0x7a85d3` |

## Function Metadata

**Comment:**

Vehicle.cpp:2620
DWARF DIE: 11c1a1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * SetUpDriver(CVehicle * this, Int32 CarRating, bool bMustBeMale, bool bCriminal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8578
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CPed * SetUpDriver(CVehicle * this, Int32 CarRating, bool bMustBeMale, bool bCriminal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPedInCar @ 0x31d820 | CPopulation
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2620
   DWARF DIE: 11c1a1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * SetUpDriver(CVehicle * this, Int32 CarRating, bool bMustBeMale,
   bool bCriminal) */

CPed * __thiscall
CVehicle::SetUpDriver(CVehicle *this,Int32 CarRating,bool bMustBeMale,bool bCriminal)

{
  CPed *pCVar1;
  
  pCVar1 = this->pDriver;
  if (pCVar1 == (CPed *)0x0) {
    if (this->VehicleCreatedBy == '\x01') {
      CPopulation::AddPedInCar(this,true,CarRating,0,bMustBeMale,bCriminal);
      pCVar1 = this->pDriver;
    }
    else {
      pCVar1 = (CPed *)0x0;
    }
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8588` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a8588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8590` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7a8590` | **CBRANCH** | `` | `(ram, 0x7a85c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a8594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7a8594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a8598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7 | `0x7a859c` | **CBRANCH** | `` | `(ram, 0x7a85c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a85b8` | **CALL** | `` | `(ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 9 | `0x7a85bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7a85bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a85c0` | **BRANCH** | `` | `(ram, 0x7a85c8, 1)` | Unconditional jump to target address |
| 12 | `0x7a85c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7a85c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a85d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMustBeMale | (register, 0x4010, 1) | ? | — | 47 | 47 | 0 |
| CarRating | (register, 0x4008, 4) | ? | — | 47 | 47 | 0 |
| bCriminal | (register, 0x4018, 1) | ? | — | 47 | 47 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 61 | 94 | 33 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 18 | 94 | 76 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 49 | 94 | 45 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 62 | 94 | 32 |
| this | (register, 0x4000, 8) | ? | — | 47 | 145 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMustBeMale | bool | 1 |
| CarRating | typedef Int32 sdword | 1 |
| bCriminal | bool | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x7a85c8 | RETURN@0x7a85d0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8578 | — |
| block_1 | BlockNode | B1 | 0x7a8594 | — |
| block_2 | BlockNode | B2 | 0x7a85c4 | — |
| block_3 | BlockNode | B3 | 0x7a85a0 | — |
| block_4 | BlockNode | B4 | 0x7a85c8 | — |
| stmt_0 | StmtNode | load | 0x7a8588 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8588 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8590 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a8590 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a85c8, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a8594 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a8594 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8598 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7a859c | 7 |
| expr_15 | ExprNode | None (ram, 0x7a85c4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7a85b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_18 | StmtNode | load | 0x7a85bc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a85bc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7a85c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7a85c8, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a85c4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a85c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | return | 0x7a85d0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8588 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a8588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7a8590 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8590 | if ((unique, 0x31400, 1)) goto (ram, 0x7a85c8, 1) |  | (ram, 0x7a85c8, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x7a8594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7a8594 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 6 | 0x7a8598 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x7a859c | if ((register, 0x108, 1)) goto (ram, 0x7a85c4, 1) |  | (ram, 0x7a85c4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7a85b8 | (ram, 0x31d820, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4008, 4), (const, 0x0, 4), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 9 | 0x7a85bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7a85bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 11 | 0x7a85c0 | branch((ram, 0x7a85c8, 1)) |  | (ram, 0x7a85c8, 1) | inferred |
| 12 | 0x7a85c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7a85c8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7a85d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8578\n0x7a8590"]
    BB1["Block 1\n0x7a8594\n0x7a859c"]
    BB2["Block 2\n0x7a85c4\n0x7a85c4"]
    BB3["Block 3\n0x7a85a0\n0x7a85c0"]
    BB4["Block 4\n0x7a85c8\n0x7a85d0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8578 | 0x7a8590 | 0 | 2 |
| 1 | 0x7a8594 | 0x7a859c | 1 | 2 |
| 2 | 0x7a85c4 | 0x7a85c4 | 1 | 1 |
| 3 | 0x7a85a0 | 0x7a85c0 | 1 | 1 |
| 4 | 0x7a85c8 | 0x7a85d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8578\n0x7a8593"]
    BB1["Block 1\n0x7a8594\n0x7a859f"]
    BB2["Block 2\n0x7a85a0\n0x7a85c3"]
    BB3["Block 3\n0x7a85c4\n0x7a85c7"]
    BB4["Block 4\n0x7a85c8\n0x7a85d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8578 | 0x7a8593 | 7 |
| 1 | 0x7a8594 | 0x7a859f | 3 |
| 2 | 0x7a85a0 | 0x7a85c3 | 9 |
| 3 | 0x7a85c4 | 0x7a85c7 | 1 |
| 4 | 0x7a85c8 | 0x7a85d3 | 3 |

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
| parameter | bMustBeMale | bool |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bCriminal | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetUpDriver["SetUpDriver"]
    SetUpDriver_caller["SetUpDriver"]
    SetUpDriver_caller --> SetUpDriver
    AddPedInCar_callee["AddPedInCar"]
    SetUpDriver -->|"call"| AddPedInCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUpDriver` | `CVehicle` | `0x3228a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPedInCar` | `CPopulation` | `0x31d820` | `0x7a85b8` | No | Yes | AddPedInCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942500` | — | — | DATA | No | Yes |
| `0x3228ac` | CVehicle::SetUpDriver | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858a8` | — | — | INDIRECTION | No | Yes |
| `0x906b58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::SetUpDriver | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
