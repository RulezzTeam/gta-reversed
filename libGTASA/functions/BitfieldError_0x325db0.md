# Function: `BitfieldError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325db0` |
| **Signature** | `void BitfieldError(char * str, char * file, int line)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325db0` .. `0x325dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325db0
 * Signature: void BitfieldError(char * str, char * file, int line)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BitfieldError @ 0x4db3d4 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void BitfieldError(char *str,char *file,int line)

{
  BitfieldError(str,file,line);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325dbc` | **CALL** | `` | `(ram, 0x4db3d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| line | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| file | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| str | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | int | 1 |
| file | char * | 1 |
| str | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325db0 | — |
| stmt_0 | StmtNode | call | 0x325dbc | 0 |
| expr_1 | ExprNode | None (ram, 0x4db3d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325dbc | (ram, 0x4db3d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x4db3d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325dbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325db0\n0x325dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325db0 | 0x325dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325db0\n0x325dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325db0 | 0x325dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | int |
| parameter | file | char * |
| parameter | str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db3d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BitfieldError["BitfieldError"]
    LoadCollisionModelVer2_caller["LoadCollisionModelVer2"]
    LoadCollisionModelVer2_caller --> BitfieldError
    LoadCollisionModelVer3_caller["LoadCollisionModelVer3"]
    LoadCollisionModelVer3_caller --> BitfieldError
    BitfieldError_callee["BitfieldError"]
    BitfieldError -->|"call"| BitfieldError_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x5d0e74` |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BitfieldError` | `—` | `0x4db3d4` | `0x325dbc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0ed4` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0f10` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0f4c` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d12f8` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1330` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d136c` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d13a8` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d13e4` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | BitfieldError | — | DATA | Yes | Yes |
