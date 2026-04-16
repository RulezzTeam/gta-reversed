# Function: `ReturnEntityToPool`

> **Qualified Name:** `ProcObjectMan_c::ReturnEntityToPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f8c8` |
| **Signature** | `void ReturnEntityToPool(ProcObjectMan_c * this, EntityItem_c * objItem)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x63f8c8` .. `0x63f8d3` |

## Function Metadata

**Comment:**

ProcObjects.cpp:931
DWARF DIE: bb49e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReturnEntityToPool(ProcObjectMan_c * this, EntityItem_c * objItem)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f8c8
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void ReturnEntityToPool(ProcObjectMan_c * this, EntityItem_c * objItem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: EntityItem_c * | EntityItem_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 */

/* ProcObjects.cpp:931
   DWARF DIE: bb49e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReturnEntityToPool(ProcObjectMan_c * this, EntityItem_c * objItem)
    */

void __thiscall ProcObjectMan_c::ReturnEntityToPool(ProcObjectMan_c *this,EntityItem_c *objItem)

{
  List_c::AddItem(&this->m_entityPool,&objItem->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f8cc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63f8d0` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000011, 8)` | Direct function call |
| 2 | `0x63f8d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x63f8d0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| objItem | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |
| this | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| objItem | EntityItem_c * | 1 |
| this | ProcObjectMan_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f8c8 | — |
| stmt_0 | StmtNode | assignment | 0x63f8cc | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x7c08, 8) | — | — |
| stmt_2 | StmtNode | call | 0x63f8d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | return | 0x63f8d0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f8d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f8cc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c08, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x7c08, 8) | inferred |
| 1 | 0x63f8d0 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x10000011, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000011, 8) | inferred |
| 2 | 0x63f8d0 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x63f8d0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f8c8\n0x63f8d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f8c8 | 0x63f8d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f8c8\n0x63f8d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f8c8 | 0x63f8d3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | objItem | EntityItem_c * |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnEntityToPool["ReturnEntityToPool"]
    AddItem_callee["AddItem"]
    ReturnEntityToPool -->|"call"| AddItem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x63f8d0` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aec8` | — | — | INDIRECTION | No | Yes |
| `0x8da640` | — | — | DATA | No | Yes |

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

