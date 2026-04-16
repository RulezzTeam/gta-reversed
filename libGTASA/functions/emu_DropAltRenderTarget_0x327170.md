# Function: `emu_DropAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327170` |
| **Signature** | `void emu_DropAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327170` .. `0x32717f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327170
 * Signature: void emu_DropAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_DropAltRenderTarget @ 0x34fcfc | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_DropAltRenderTarget(void)

{
  emu_DropAltRenderTarget();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32717c` | **CALL** | `` | `(ram, 0x34fcfc, 8)` | Direct function call |
| 1 | `0x32717c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327170 | — |
| stmt_0 | StmtNode | call | 0x32717c | 0 |
| expr_1 | ExprNode | None (ram, 0x34fcfc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32717c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32717c | (ram, 0x34fcfc, 8)() |  | (ram, 0x34fcfc, 8) | inferred |
| 1 | 0x32717c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327170\n0x32717c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327170 | 0x32717c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327170\n0x32717f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327170 | 0x32717f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fcfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DropAltRenderTarget["emu_DropAltRenderTarget"]
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> emu_DropAltRenderTarget
    emu_DropAltRenderTarget_callee["emu_DropAltRenderTarget"]
    emu_DropAltRenderTarget -->|"call"| emu_DropAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_DropAltRenderTarget` | `—` | `0x34fcfc` | `0x32717c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6203a0` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_DropAltRenderTarget | — | DATA | Yes | Yes |
