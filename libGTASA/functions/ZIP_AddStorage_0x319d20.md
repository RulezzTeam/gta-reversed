# Function: `ZIP_AddStorage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319d20` |
| **Signature** | `bool ZIP_AddStorage(ZIPFile * toAdd)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319d20` .. `0x319d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319d20
 * Signature: bool ZIP_AddStorage(ZIPFile * toAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ZIP_AddStorage @ 0x426dec | (global)
 * TYPE: bool | bool
 * TYPE: ZIPFile * | ZIPFile
 */

bool ZIP_AddStorage(ZIPFile *toAdd)

{
  bool bVar1;
  
  bVar1 = ZIP_AddStorage(toAdd);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x426dec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x319d2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| toAdd | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toAdd | ZIPFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319d20 | — |
| stmt_0 | StmtNode | call | 0x319d2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x426dec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x319d2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d2c | (register, 0x4000, 1) = (ram, 0x426dec, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x426dec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319d2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x319d2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d20\n0x319d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d20 | 0x319d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d20\n0x319d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319d20 | 0x319d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toAdd | ZIPFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x426dec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ZIP_AddStorage["ZIP_AddStorage"]
    Initialise_caller["Initialise"]
    Initialise_caller --> ZIP_AddStorage
    AddAmazonFiles_caller["AddAmazonFiles"]
    AddAmazonFiles_caller --> ZIP_AddStorage
    ZIP_AddStorage_callee["ZIP_AddStorage"]
    ZIP_AddStorage -->|"call"| ZIP_AddStorage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFileMgr` | `0x5d282c` |
| `AddAmazonFiles` | `—` | `0x452a18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ZIP_AddStorage` | `—` | `0x426dec` | `0x319d2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d284c` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d286c` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452b74` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | ZIP_AddStorage | — | DATA | Yes | Yes |
