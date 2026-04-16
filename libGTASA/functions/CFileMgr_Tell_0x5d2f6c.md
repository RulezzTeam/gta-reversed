# Function: `Tell`

> **Qualified Name:** `CFileMgr::Tell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2f6c` |
| **Signature** | `int32 Tell(u_native id)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5d2f6c` .. `0x5d2f6f` |

## Function Metadata

**Comment:**

FileMgr.cpp:622
DWARF DIE: 9c7610
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2f6c
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int32 Tell(u_native id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x41c850 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 */

/* FileMgr.cpp:622
   DWARF DIE: 9c7610
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CFileMgr::Tell(u_native id)

{
  int iVar1;
  
  iVar1 = OS_FileGetPosition((OSFile)id);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c850, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x328a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328a2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x328a2c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 12 | 22 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a20 | — |
| stmt_0 | StmtNode | call | 0x328a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c850, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328a2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x328a2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a2c | (register, 0x4000, 4) = (ram, 0x41c850, 8)((unique, 0x10000009, 8)) | (register, 0x4000, 4) | (ram, 0x41c850, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x328a2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328a2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x328a2c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a20\n0x5d2f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a20 | 0x5d2f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2f6c\n0x5d2f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2f6c | 0x5d2f6f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Tell["Tell"]
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    Tell -->|"call"| OS_FileGetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x41c850` | `0x328a2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878568` | — | — | INDIRECTION | No | Yes |
| `0x8cf6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x328a20` | OS_FileGetPosition | CFileMgr::Tell | CFileMgr | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

