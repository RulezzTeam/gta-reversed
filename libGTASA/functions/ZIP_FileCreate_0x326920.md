# Function: `ZIP_FileCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326920` |
| **Signature** | `ZIPFile * ZIP_FileCreate(char * path)` |
| **Return Type** | `ZIPFile *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326920` .. `0x32692f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326920
 * Signature: ZIPFile * ZIP_FileCreate(char * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ZIP_FileCreate @ 0x426c78 | (global)
 * TYPE: char * | char
 * TYPE: ZIPFile * | ZIPFile
 */

ZIPFile * ZIP_FileCreate(char *path)

{
  ZIPFile *pZVar1;
  
  pZVar1 = ZIP_FileCreate(path);
  return pZVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32692c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x426c78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32692c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| path | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pZVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| path | char * | (register, 0x4000, 8) |
| pZVar1 | ZIPFile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326920 | — |
| stmt_0 | StmtNode | call | 0x32692c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x426c78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32692c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32692c | (register, 0x4000, 8) = (ram, 0x426c78, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x426c78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32692c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326920\n0x32692c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326920 | 0x32692c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326920\n0x32692f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326920 | 0x32692f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x426c78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ZIP_FileCreate["ZIP_FileCreate"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> ZIP_FileCreate
    Initialise_caller["Initialise"]
    Initialise_caller --> ZIP_FileCreate
    Initialise_caller["Initialise"]
    Initialise_caller --> ZIP_FileCreate
    AddAmazonFiles_caller["AddAmazonFiles"]
    AddAmazonFiles_caller --> ZIP_FileCreate
    ZIP_FileCreate_callee["ZIP_FileCreate"]
    ZIP_FileCreate -->|"call"| ZIP_FileCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `Initialise` | `CFileMgr` | `0x5d282c` |
| `AddAmazonFiles` | `—` | `0x452a18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ZIP_FileCreate` | `—` | `0x426c78` | `0x32692c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2844` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2864` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437c78` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439a38` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452b6c` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | ZIP_FileCreate | — | DATA | Yes | Yes |
