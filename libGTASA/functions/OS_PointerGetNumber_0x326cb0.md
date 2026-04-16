# Function: `OS_PointerGetNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326cb0` |
| **Signature** | `int OS_PointerGetNumber(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326cb0` .. `0x326cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326cb0
 * Signature: int OS_PointerGetNumber(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_PointerGetNumber @ 0x420844 | (global)
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OS_PointerGetNumber(void)

{
  int iVar1;
  
  iVar1 = OS_PointerGetNumber();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326cbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x420844, 8)` | Direct function call |
| 1 | `0x326cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326cb0 | — |
| stmt_0 | StmtNode | call | 0x326cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x420844, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326cbc | (register, 0x4000, 4) = (ram, 0x420844, 8)() | (register, 0x4000, 4) | (ram, 0x420844, 8) | inferred |
| 1 | 0x326cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cb0\n0x326cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326cb0 | 0x326cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cb0\n0x326cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326cb0 | 0x326cbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420844, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_PointerGetNumber["OS_PointerGetNumber"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> OS_PointerGetNumber
    LoadTouchControls_caller["LoadTouchControls"]
    LoadTouchControls_caller --> OS_PointerGetNumber
    OS_PointerGetNumber_callee["OS_PointerGetNumber"]
    OS_PointerGetNumber -->|"call"| OS_PointerGetNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `LoadTouchControls` | `CTouchInterface` | `0x46c7d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_PointerGetNumber` | `—` | `0x420844` | `0x326cbc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446bec` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c14` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c7e4` | CTouchInterface::LoadTouchControls | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | OS_PointerGetNumber | — | DATA | Yes | Yes |
