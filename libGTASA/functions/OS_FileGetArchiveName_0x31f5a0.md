# Function: `OS_FileGetArchiveName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f5a0` |
| **Signature** | `char * OS_FileGetArchiveName(OSFileArchive type)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f5a0` .. `0x31f5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f5a0
 * Signature: char * OS_FileGetArchiveName(OSFileArchive type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetArchiveName @ 0x41b69c | (global)
 * TYPE: char * | char
 * TYPE: OSFileArchive | OSFileArchive
 */

char * OS_FileGetArchiveName(OSFileArchive type)

{
  char *pcVar1;
  
  pcVar1 = OS_FileGetArchiveName(type);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f5ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41b69c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31f5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | OSFileArchive | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f5a0 | — |
| stmt_0 | StmtNode | call | 0x31f5ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41b69c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f5ac | (register, 0x4000, 8) = (ram, 0x41b69c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x41b69c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31f5ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5a0\n0x31f5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f5a0 | 0x31f5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5a0\n0x31f5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f5a0 | 0x31f5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | OSFileArchive |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b69c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileGetArchiveName["OS_FileGetArchiveName"]
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileGetArchiveName
    OS_FileGetArchiveName_callee["OS_FileGetArchiveName"]
    OS_FileGetArchiveName -->|"call"| OS_FileGetArchiveName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFileMgr` | `0x5d282c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetArchiveName` | `—` | `0x41b69c` | `0x31f5ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d283c` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d285c` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | OS_FileGetArchiveName | — | DATA | Yes | Yes |
