# Function: `GetMaterialDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b950` |
| **Signature** | `bool GetMaterialDirty(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b950` .. `0x32b95f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b950
 * Signature: bool GetMaterialDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMaterialDirty @ 0x34ce58 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GetMaterialDirty(void)

{
  bool bVar1;
  
  bVar1 = GetMaterialDirty();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b95c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x34ce58, 8)` | Direct function call |
| 1 | `0x32b95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b950 | — |
| stmt_0 | StmtNode | call | 0x32b95c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x34ce58, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b95c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b95c | (register, 0x4000, 1) = (ram, 0x34ce58, 8)() | (register, 0x4000, 1) | (ram, 0x34ce58, 8) | inferred |
| 1 | 0x32b95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b950\n0x32b95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b950 | 0x32b95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b950\n0x32b95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b950 | 0x32b95f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ce58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMaterialDirty["GetMaterialDirty"]
    Select_caller["Select"]
    Select_caller --> GetMaterialDirty
    GetMaterialDirty_callee["GetMaterialDirty"]
    GetMaterialDirty -->|"call"| GetMaterialDirty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMaterialDirty` | `—` | `0x34ce58` | `0x32b95c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353bb8` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | GetMaterialDirty | — | DATA | Yes | Yes |
