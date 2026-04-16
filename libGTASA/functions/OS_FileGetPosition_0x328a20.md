# Function: `OS_FileGetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328a20` |
| **Signature** | `int OS_FileGetPosition(OSFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328a20` .. `0x328a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328a20
 * Signature: int OS_FileGetPosition(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x41c850 | (global)
 * TYPE: int | int
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

int OS_FileGetPosition(OSFile file)

{
  int iVar1;
  
  iVar1 = OS_FileGetPosition(file);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c850, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328a2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| file | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a20 | — |
| stmt_0 | StmtNode | call | 0x328a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c850, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328a2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a2c | (register, 0x4000, 4) = (ram, 0x41c850, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x41c850, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328a2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328a2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a20\n0x328a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a20 | 0x328a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a20\n0x328a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328a20 | 0x328a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileGetPosition["OS_FileGetPosition"]
    GetCurrentPosition_caller["GetCurrentPosition"]
    GetCurrentPosition_caller --> OS_FileGetPosition
    ReadLine_caller["ReadLine"]
    ReadLine_caller --> OS_FileGetPosition
    Seek_caller["Seek"]
    Seek_caller --> OS_FileGetPosition
    _rwES2fseek_caller["_rwES2fseek"]
    _rwES2fseek_caller --> OS_FileGetPosition
    Seek_caller["Seek"]
    Seek_caller --> OS_FileGetPosition
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    OS_FileGetPosition -->|"call"| OS_FileGetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentPosition` | `CAEDataStream` | `0x5701c4` |
| `ReadLine` | `CFileMgr` | `0x5d2d48` |
| `Seek` | `CAEDataStream` | `0x5701f0` |
| `_rwES2fseek` | `—` | `0x37d4a0` |
| `Seek` | `CFileMgr` | `0x5d2cdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x41c850` | `0x328a2c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37d4c0` | _rwES2fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d4fc` | _rwES2ftell | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5701d8` | CAEDataStream::GetCurrentPosition | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570238` | CAEDataStream::Seek | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d08` | CFileMgr::Seek | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d70` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f6c` | CFileMgr::Tell | CFileMgr | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_FileGetPosition | — | DATA | Yes | Yes |
