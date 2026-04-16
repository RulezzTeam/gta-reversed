# Function: `OS_GamepadButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330410` |
| **Signature** | `bool OS_GamepadButton(uint padId, uint buttonId)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330410` .. `0x33041f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330410
 * Signature: bool OS_GamepadButton(uint padId, uint buttonId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadButton @ 0x41d704 | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

bool OS_GamepadButton(uint padId,uint buttonId)

{
  bool bVar1;
  
  bVar1 = OS_GamepadButton(padId,buttonId);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33041c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x41d704, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x33041c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33041c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| padId | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| buttonId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padId | uint | 1 |
| buttonId | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330410 | — |
| stmt_0 | StmtNode | call | 0x33041c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x41d704, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33041c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33041c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33041c | (register, 0x4000, 1) = (ram, 0x41d704, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x41d704, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x33041c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33041c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330410\n0x33041c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330410 | 0x33041c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330410\n0x33041f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330410 | 0x33041f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padId | uint |
| parameter | buttonId | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41d704, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_GamepadButton["OS_GamepadButton"]
    CapturePad_caller["CapturePad"]
    CapturePad_caller --> OS_GamepadButton
    DoesPadHaveInput_caller["DoesPadHaveInput"]
    DoesPadHaveInput_caller --> OS_GamepadButton
    OS_GamepadButton_callee["OS_GamepadButton"]
    OS_GamepadButton -->|"call"| OS_GamepadButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CapturePad` | `—` | `0x80b2cc` |
| `DoesPadHaveInput` | `—` | `0x80b120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadButton` | `—` | `0x41d704` | `0x33041c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b148` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b164` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b174` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b184` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b194` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b1a4` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b1b4` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b1c4` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b1d4` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b1e4` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b1f4` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b204` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b214` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b3a4` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b3c8` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b3ec` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b410` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b430` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b454` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b47c` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b49c` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b4c0` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b4e4` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b508` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b51c` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b590` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b5b4` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b5d8` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b5fc` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b620` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b644` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b668` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OS_GamepadButton | — | DATA | Yes | Yes |
