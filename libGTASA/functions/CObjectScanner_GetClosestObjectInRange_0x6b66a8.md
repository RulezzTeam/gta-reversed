# Function: `GetClosestObjectInRange`

> **Qualified Name:** `CObjectScanner::GetClosestObjectInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b66a8` |
| **Signature** | `CObject * GetClosestObjectInRange(CObjectScanner * this)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CObjectScanner` |
| **Class** | `CObjectScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b66a8` .. `0x6b66af` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:600
DWARF DIE: ddbc94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CObject * GetClosestObjectInRange(CObjectScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b66a8
 * Qualified namespace: CObjectScanner
 * Class / struct (namespace): CObjectScanner
 * Signature: CObject * GetClosestObjectInRange(CObjectScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObjectScanner * | CObjectScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* PedIntelligence.cpp:600
   DWARF DIE: ddbc94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CObject * GetClosestObjectInRange(CObjectScanner * this) */

CObject * __thiscall CObjectScanner::GetClosestObjectInRange(CObjectScanner *this)

{
                    /* Unresolved local var: CEntity * p@[???] */
  return (CObject *)(this->super_CEntityScanner).m_pClosestEntity;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b66a8` | **LOAD** | `(unique, 0x10000018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b66a8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b66a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b66a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 4 | `0x6b66ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObjectScanner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CObjectScanner * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b66a8 | — |
| stmt_0 | StmtNode | load | 0x6b66a8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b66a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b66a8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b66a8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6b66ac | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b66a8 | (unique, 0x10000018, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b66a8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b66a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x6b66a8 | (register, 0x4000, 8) = cast((unique, 0x10000018, 8)) | (register, 0x4000, 8) | (unique, 0x10000018, 8) | inferred |
| 4 | 0x6b66ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b66a8\n0x6b66ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b66a8 | 0x6b66ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b66a8\n0x6b66af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b66a8 | 0x6b66af | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObjectScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8f0` | — | — | INDIRECTION | No | Yes |
| `0x8e5ba8` | — | — | DATA | No | Yes |

## Class Context: `CObjectScanner`

```mermaid
classDiagram
    class CObjectScanner {
        CEntityScanner super_CEntityScanner
        ScanForObjectsInRange()
        GetClosestObjectInRange()
        virtual 0x0()
        virtual ScanForEntitiesInRange()
        virtual ~CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932f70`
