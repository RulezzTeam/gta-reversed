# Function: `RwOsGetFileInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ea00` |
| **Signature** | `RwFileFunctions * RwOsGetFileInterface(void)` |
| **Return Type** | `RwFileFunctions *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ea00` .. `0x31ea0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ea00
 * Signature: RwFileFunctions * RwOsGetFileInterface(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwOsGetFileInterface @ 0x37d334 | (global)
 * TYPE: RwFileFunctions * | RwFileFunctions
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwFileFunctions * RwOsGetFileInterface(void)

{
  RwFileFunctions *pRVar1;
  
  pRVar1 = RwOsGetFileInterface();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ea0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37d334, 8)` | Direct function call |
| 1 | `0x31ea0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFileFunctions * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ea00 | — |
| stmt_0 | StmtNode | call | 0x31ea0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37d334, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ea0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ea0c | (register, 0x4000, 8) = (ram, 0x37d334, 8)() | (register, 0x4000, 8) | (ram, 0x37d334, 8) | inferred |
| 1 | 0x31ea0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea00\n0x31ea0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ea00 | 0x31ea0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea00\n0x31ea0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ea00 | 0x31ea0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d334, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwOsGetFileInterface["RwOsGetFileInterface"]
    RsLoadPresetViews_caller["RsLoadPresetViews"]
    RsLoadPresetViews_caller --> RwOsGetFileInterface
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> RwOsGetFileInterface
    RwOsGetFileInterface_callee["RwOsGetFileInterface"]
    RwOsGetFileInterface -->|"call"| RwOsGetFileInterface_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` |
| `RsSavePresetView` | `—` | `0x6d52c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwOsGetFileInterface` | `—` | `0x37d334` | `0x31ea0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4fcc` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d52fc` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwOsGetFileInterface | — | DATA | Yes | Yes |
