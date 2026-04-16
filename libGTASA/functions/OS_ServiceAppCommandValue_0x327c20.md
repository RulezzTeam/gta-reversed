# Function: `OS_ServiceAppCommandValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327c20` |
| **Signature** | `int OS_ServiceAppCommandValue(char * cmd, char * args)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327c20` .. `0x327c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327c20
 * Signature: int OS_ServiceAppCommandValue(char * cmd, char * args)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommandValue @ 0x433204 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

int OS_ServiceAppCommandValue(char *cmd,char *args)

{
  int iVar1;
  
  iVar1 = OS_ServiceAppCommandValue(cmd,args);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327c2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x433204, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x327c2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327c2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| args | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| cmd | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| args | char * | 1 |
| cmd | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327c20 | — |
| stmt_0 | StmtNode | call | 0x327c2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x433204, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327c2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327c2c | (register, 0x4000, 4) = (ram, 0x433204, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x433204, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x327c2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327c2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c20\n0x327c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327c20 | 0x327c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c20\n0x327c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327c20 | 0x327c2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | args | char * |
| parameter | cmd | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x433204, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceAppCommandValue["OS_ServiceAppCommandValue"]
    DownloadThread_caller["DownloadThread"]
    DownloadThread_caller --> OS_ServiceAppCommandValue
    ProcessDataDownload_caller["ProcessDataDownload"]
    ProcessDataDownload_caller --> OS_ServiceAppCommandValue
    StartDownload_caller["StartDownload"]
    StartDownload_caller --> OS_ServiceAppCommandValue
    OS_ServiceAppCommandValue_callee["OS_ServiceAppCommandValue"]
    OS_ServiceAppCommandValue -->|"call"| OS_ServiceAppCommandValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DownloadThread` | `—` | `0x452c4c` |
| `ProcessDataDownload` | `—` | `0x453054` |
| `StartDownload` | `—` | `0x452f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommandValue` | `—` | `0x433204` | `0x327c2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x452cd4` | DownloadThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452ce8` | DownloadThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452ff8` | StartDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453080` | ProcessDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | OS_ServiceAppCommandValue | — | DATA | Yes | Yes |
