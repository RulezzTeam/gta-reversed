# Function: `GetEntityFromPool`

> **Qualified Name:** `ProcObjectMan_c::GetEntityFromPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63fe80` |
| **Signature** | `EntityItem_c * GetEntityFromPool(ProcObjectMan_c * this)` |
| **Return Type** | `EntityItem_c *` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x63fe80` .. `0x63fe8b` |

## Function Metadata

**Comment:**

ProcObjects.cpp:921
DWARF DIE: bb7543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: EntityItem_c * GetEntityFromPool(ProcObjectMan_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63fe80
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: EntityItem_c * GetEntityFromPool(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 * TYPE: EntityItem_c * | EntityItem_c
 */

/* ProcObjects.cpp:921
   DWARF DIE: bb7543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: EntityItem_c * GetEntityFromPool(ProcObjectMan_c * this) */

EntityItem_c * __thiscall ProcObjectMan_c::GetEntityFromPool(ProcObjectMan_c *this)

{
  EntityItem_c *pEVar1;
  
  pEVar1 = (EntityItem_c *)List_c::RemoveHead(&this->m_entityPool);
  return pEVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63fe84` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63fe88` | **CALL** | `(unique, 0x10000011, 8)` | `(ram, 0x31fa60, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x63fe88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x63fe88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| pEVar1 | (register, 0x4000, 8) | ? | — | 9 | 18 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | ProcObjectMan_c * | (register, 0x4000, 8) |
| pEVar1 | EntityItem_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63fe80 | — |
| stmt_0 | StmtNode | assignment | 0x63fe84 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x7c08, 8) | — | — |
| stmt_2 | StmtNode | call | 0x63fe88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (ram, 0x31fa60, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | return | 0x63fe88 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63fe88 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000011, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63fe84 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c08, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x7c08, 8) | inferred |
| 1 | 0x63fe88 | (unique, 0x10000011, 8) = (ram, 0x31fa60, 8)((unique, 0x24100, 8)) | (unique, 0x10000011, 8) | (ram, 0x31fa60, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x63fe88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x63fe88 | (register, 0x4000, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4000, 8) | (unique, 0x10000011, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63fe80\n0x63fe88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63fe80 | 0x63fe88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63fe80\n0x63fe8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63fe80 | 0x63fe8b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fa60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEntityFromPool["GetEntityFromPool"]
    RemoveHead_callee["RemoveHead"]
    GetEntityFromPool -->|"call"| RemoveHead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x63fe88` | No | Yes | RemoveHead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aed8` | — | — | INDIRECTION | No | Yes |
| `0x8da6a0` | — | — | DATA | No | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

