# Function: `puts`

> **Qualified Name:** `<EXTERNAL>::puts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d8d0` |
| **Signature** | `int puts(char * __s)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d8d0` .. `0x32d8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d8d0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int puts(char * __s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: puts @ 0xe3e718 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d8dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e718, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d8dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d8dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s | char * | 1 |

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
| block_0 | BlockNode | B0 | 0x32d8d0 | — |
| stmt_0 | StmtNode | call | 0x32d8dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e718, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d8dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d8dc | (register, 0x4000, 4) = (ram, 0xe3e718, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e718, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d8dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d8dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d8d0\n0x32d8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d8d0 | 0x32d8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d8d0\n0x32d8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d8d0 | 0x32d8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e718, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    puts["puts"]
    ParseParameterLine_caller["ParseParameterLine"]
    ParseParameterLine_caller --> puts
    ReadDirFile_caller["ReadDirFile"]
    ReadDirFile_caller --> puts
    AddItem_caller["AddItem"]
    AddItem_caller --> puts
    puts_callee["puts"]
    puts -->|"call"| puts_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ParseParameterLine` | `CBugstarInterface` | `0x59e4f0` |
| `ReadDirFile` | `CDirectory` | `0x5ca174` |
| `AddItem` | `CDirectory` | `0x5ca134` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `puts` | `<EXTERNAL>` | `0xe3e718` | `0x32d8dc` | No | Yes | puts |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e51c` | CBugstarInterface::ParseParameterLine | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e718` | CBugstarInterface::ParseParameterLine | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca234` | CDirectory::ReadDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca170` | CDirectory::AddItem | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::puts | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

