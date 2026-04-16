# Function: `GetTotalSize`

> **Qualified Name:** `CFileMgr::GetTotalSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2f68` |
| **Signature** | `int32 GetTotalSize(u_native id)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5d2f68` .. `0x5d2f6b` |

## Function Metadata

**Comment:**

FileMgr.cpp:604
DWARF DIE: 9c75eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2f68
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int32 GetTotalSize(u_native id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileSize @ 0x41c680 | (global)
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* FileMgr.cpp:604
   DWARF DIE: 9c75eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CFileMgr::GetTotalSize(u_native id)

{
  int iVar1;
  
  iVar1 = OS_FileSize((OSFile)id);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3231bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c680, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3231bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3231bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x3231bc` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 12 | 22 | 10 |
| id | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |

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
| block_0 | BlockNode | B0 | 0x3231b0 | — |
| stmt_0 | StmtNode | call | 0x3231bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c680, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3231bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3231bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3231bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3231bc | (register, 0x4000, 4) = (ram, 0x41c680, 8)((unique, 0x10000009, 8)) | (register, 0x4000, 4) | (ram, 0x41c680, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3231bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3231bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x3231bc | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231b0\n0x5d2f68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3231b0 | 0x5d2f68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2f68\n0x5d2f6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2f68 | 0x5d2f6b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTotalSize["GetTotalSize"]
    GetTotalSize_caller["GetTotalSize"]
    GetTotalSize_caller --> GetTotalSize
    OS_FileSize_callee["OS_FileSize"]
    GetTotalSize -->|"call"| OS_FileSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTotalSize` | `CFileMgr` | `0x32bd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileSize` | `—` | `0x41c680` | `0x3231bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f60` | — | — | DATA | No | Yes |
| `0x32bd6c` | CFileMgr::GetTotalSize | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878560` | — | — | INDIRECTION | No | Yes |
| `0x8cf6c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3231b0` | OS_FileSize | CFileMgr::GetTotalSize | CFileMgr | UNCONDITIONAL_JUMP | No | Yes |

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

