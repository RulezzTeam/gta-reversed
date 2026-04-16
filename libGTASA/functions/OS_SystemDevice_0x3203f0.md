# Function: `OS_SystemDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3203f0` |
| **Signature** | `OSDefinedDevice OS_SystemDevice(void)` |
| **Return Type** | `OSDefinedDevice` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3203f0` .. `0x3203ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3203f0
 * Signature: OSDefinedDevice OS_SystemDevice(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemDevice @ 0x42156c | (global)
 * TYPE: OSDefinedDevice | OSDefinedDevice
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OSDefinedDevice OS_SystemDevice(void)

{
  OSDefinedDevice OVar1;
  
  OVar1 = OS_SystemDevice();
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3203fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42156c, 8)` | Direct function call |
| 1 | `0x3203fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSDefinedDevice | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3203f0 | — |
| stmt_0 | StmtNode | call | 0x3203fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x42156c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3203fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3203fc | (register, 0x4000, 4) = (ram, 0x42156c, 8)() | (register, 0x4000, 4) | (ram, 0x42156c, 8) | inferred |
| 1 | 0x3203fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203f0\n0x3203fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3203f0 | 0x3203fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203f0\n0x3203ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3203f0 | 0x3203ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42156c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemDevice["OS_SystemDevice"]
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_SystemDevice
    OS_SystemDevice_callee["OS_SystemDevice"]
    OS_SystemDevice -->|"call"| OS_SystemDevice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `MobileSettings` | `0x46a984` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemDevice` | `—` | `0x42156c` | `0x3203fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46aae8` | MobileSettings::Initialize | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | OS_SystemDevice | — | DATA | Yes | Yes |
