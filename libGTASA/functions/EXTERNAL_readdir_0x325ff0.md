# Function: `readdir`

> **Qualified Name:** `<EXTERNAL>::readdir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325ff0` |
| **Signature** | `dirent * readdir(DIR * __dirp)` |
| **Return Type** | `dirent *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325ff0` .. `0x325fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325ff0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: dirent * readdir(DIR * __dirp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: readdir @ 0xe3e468 | <EXTERNAL>
 * TYPE: DIR * | DIR
 * TYPE: dirent * | dirent
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e468, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dirp | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pdVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __dirp | DIR * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dirp | DIR * | (register, 0x4000, 8) |
| pdVar1 | dirent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325ff0 | — |
| stmt_0 | StmtNode | call | 0x325ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e468, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325ffc | (register, 0x4000, 8) = (ram, 0xe3e468, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e468, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ff0\n0x325ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325ff0 | 0x325ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ff0\n0x325fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325ff0 | 0x325fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __dirp | DIR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e468, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    readdir["readdir"]
    OS_FileListUserFiles_caller["OS_FileListUserFiles"]
    OS_FileListUserFiles_caller --> readdir
    readdir_callee["readdir"]
    readdir -->|"call"| readdir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `readdir` | `<EXTERNAL>` | `0xe3e468` | `0x325ffc` | No | Yes | readdir |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41cbfc` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cc68` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::readdir | <EXTERNAL> | DATA | Yes | Yes |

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

