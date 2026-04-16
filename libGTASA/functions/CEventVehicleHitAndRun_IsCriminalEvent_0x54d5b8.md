# Function: `IsCriminalEvent`

> **Qualified Name:** `CEventVehicleHitAndRun::IsCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d5b8` |
| **Signature** | `bool IsCriminalEvent(CEventVehicleHitAndRun * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x54d5b8` .. `0x54d5e7` |

## Function Metadata

**Comment:**

Events.h:997
DWARF DIE: 7c3957
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsCriminalEvent(CEventVehicleHitAndRun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d5b8
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: bool IsCriminalEvent(CEventVehicleHitAndRun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:997
   DWARF DIE: 7c3957
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsCriminalEvent(CEventVehicleHitAndRun * this) */

bool __thiscall CEventVehicleHitAndRun::IsCriminalEvent(CEventVehicleHitAndRun *this)

{
  bool bVar1;
  CPed *this_00;
  
  this_00 = this->m_pInflictor->pDriver;
  if (this_00 != (CPed *)0x0) {
    bVar1 = CPed::IsPlayer(this_00);
    if (bVar1) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54d5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54d5bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x54d5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54d5c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x54d5c0` | **CBRANCH** | `` | `(ram, 0x54d5e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54d5cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x54d5d4` | **CBRANCH** | `` | `(ram, 0x54d5e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54d5dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x54d5dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x54d5e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x54d5e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 3 | 14 | 11 |
| this | (register, 0x4000, 8) | ? | — | 70 | 70 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 14 | 26 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleHitAndRun * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d5b8 | — |
| block_1 | BlockNode | B1 | 0x54d5c4 | — |
| block_2 | BlockNode | B2 | 0x54d5e0 | — |
| block_3 | BlockNode | B3 | 0x54d5d8 | — |
| stmt_0 | StmtNode | load | 0x54d5b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d5b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x54d5bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54d5bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54d5c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x54d5c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x54d5e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x54d5cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x54d5d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x54d5e0, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | return | 0x54d5dc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54d5dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | return | 0x54d5e4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x54d5e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d5b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54d5b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54d5bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x54d5bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 4 | 0x54d5c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54d5c0 | if ((unique, 0x31600, 1)) goto (ram, 0x54d5e0, 1) |  | (ram, 0x54d5e0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x54d5cc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x54d5d4 | if ((register, 0x4000, 1)) goto (ram, 0x54d5e0, 1) |  | (ram, 0x54d5e0, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x54d5dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x54d5dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x54d5e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x54d5e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54d5b8\n0x54d5c0"]
    BB1["Block 1\n0x54d5c4\n0x54d5d4"]
    BB2["Block 2\n0x54d5e0\n0x54d5e4"]
    BB3["Block 3\n0x54d5d8\n0x54d5dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d5b8 | 0x54d5c0 | 0 | 2 |
| 1 | 0x54d5c4 | 0x54d5d4 | 1 | 2 |
| 2 | 0x54d5e0 | 0x54d5e4 | 2 | 0 |
| 3 | 0x54d5d8 | 0x54d5dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54d5b8\n0x54d5c3"]
    BB1["Block 1\n0x54d5c4\n0x54d5d7"]
    BB2["Block 2\n0x54d5d8\n0x54d5df"]
    BB3["Block 3\n0x54d5e0\n0x54d5e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d5b8 | 0x54d5c3 | 3 |
| 1 | 0x54d5c4 | 0x54d5d7 | 5 |
| 2 | 0x54d5d8 | 0x54d5df | 2 |
| 3 | 0x54d5e0 | 0x54d5e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleHitAndRun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCriminalEvent["IsCriminalEvent"]
    IsPlayer_callee["IsPlayer"]
    IsCriminalEvent -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54d5cc` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874cc8` | — | — | INDIRECTION | No | Yes |
| `0x8c1498` | — | — | DATA | No | Yes |
| `0x92d5b0` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleHitAndRun`

```mermaid
classDiagram
    class CEventVehicleHitAndRun {
        CEvent super_CEvent
        CPed * m_pKnockedDownPed
        CVehicle * m_pInflictor
        CEventVehicleHitAndRun()
        ~CEventVehicleHitAndRun()
        CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d560`
