# Function: `SetRestrictMemoryMove`

> **Qualified Name:** `CMemoryMgr::SetRestrictMemoryMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7c98` |
| **Signature** | `void SetRestrictMemoryMove(bool bRestrict)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7f7c98` .. `0x7f7cb7` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:692
DWARF DIE: 12d928c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7c98
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void SetRestrictMemoryMove(bool bRestrict)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* MemoryMgr.cpp:692
   DWARF DIE: 12d928c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::SetRestrictMemoryMove(bool bRestrict)

{
                    /* Begin: inline void SetRestrictMemoryMove(CMemoryHeap * this, bool bRestrict)
                        */
                    /* Begin: inline void SetRestrictMemoryMove(CMemoryHeap * this, bool bRestrict)
                        */
  gMainHeap.m_restrictMemoryMove = bRestrict;
  gSmallHeap.m_restrictMemoryMove = bRestrict;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7cac` | **COPY** | `(ram, 0xe283d8, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x7f7cb0` | **COPY** | `(ram, 0xe28450, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 2 | `0x7f7cb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7f7cb4` | **COPY** | `(ram, 0xe283d8, 1)` | `(ram, 0xe283d8, 1)` | Direct copy/assignment of a value |
| 4 | `0x7f7cb4` | **COPY** | `(ram, 0xe28450, 1)` | `(ram, 0xe28450, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRestrict | (register, 0x4000, 1) | ? | — | 20 | 23 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRestrict | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7c98 | — |
| stmt_0 | StmtNode | assignment | 0x7f7cac | 0 |
| expr_1 | ExprNode | (ram, 0xe283d8, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7cb0 | 1 |
| expr_3 | ExprNode | (ram, 0xe28450, 1) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7f7cb4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7cb4 | 3 |
| expr_7 | ExprNode | (ram, 0xe283d8, 1) (ram, 0xe283d8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7cb4 | 4 |
| expr_9 | ExprNode | (ram, 0xe28450, 1) (ram, 0xe28450, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7cac | (ram, 0xe283d8, 1) = copy((register, 0x4000, 1)) | (ram, 0xe283d8, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x7f7cb0 | (ram, 0xe28450, 1) = copy((register, 0x4000, 1)) | (ram, 0xe28450, 1) | (register, 0x4000, 1) | inferred |
| 2 | 0x7f7cb4 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7f7cb4 | (ram, 0xe283d8, 1) = copy((ram, 0xe283d8, 1)) | (ram, 0xe283d8, 1) | (ram, 0xe283d8, 1) | inferred |
| 4 | 0x7f7cb4 | (ram, 0xe28450, 1) = copy((ram, 0xe28450, 1)) | (ram, 0xe28450, 1) | (ram, 0xe28450, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7c98\n0x7f7cb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7c98 | 0x7f7cb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7c98\n0x7f7cb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7c98 | 0x7f7cb7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRestrict | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887500` | — | — | INDIRECTION | No | Yes |
| `0x90e900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CMemoryMgr::SetRestrictMemoryMove | CMemoryMgr | DATA | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

