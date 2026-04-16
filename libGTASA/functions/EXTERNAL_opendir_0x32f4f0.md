# Function: `opendir`

> **Qualified Name:** `<EXTERNAL>::opendir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f4f0` |
| **Signature** | `DIR * opendir(char * __name)` |
| **Return Type** | `DIR *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f4f0` .. `0x32f4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f4f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: DIR * opendir(char * __name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: opendir @ 0xe3e7c8 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: DIR * | DIR
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f4fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e7c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f4fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __name | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pDVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __name | char * | (register, 0x4000, 8) |
| pDVar1 | DIR * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f4f0 | — |
| stmt_0 | StmtNode | call | 0x32f4fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e7c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f4fc | (register, 0x4000, 8) = (ram, 0xe3e7c8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e7c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f4fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4f0\n0x32f4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f4f0 | 0x32f4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4f0\n0x32f4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f4f0 | 0x32f4ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    opendir["opendir"]
    OS_FileListUserFiles_caller["OS_FileListUserFiles"]
    OS_FileListUserFiles_caller --> opendir
    opendir_callee["opendir"]
    opendir -->|"call"| opendir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `opendir` | `<EXTERNAL>` | `0xe3e7c8` | `0x32f4fc` | No | Yes | opendir |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41cbd0` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::opendir | <EXTERNAL> | DATA | Yes | Yes |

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

