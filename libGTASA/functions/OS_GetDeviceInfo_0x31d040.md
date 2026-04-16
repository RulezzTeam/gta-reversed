# Function: `OS_GetDeviceInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d040` |
| **Signature** | `int OS_GetDeviceInfo(int index)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d040` .. `0x31d04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d040
 * Signature: int OS_GetDeviceInfo(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GetDeviceInfo @ 0x421584 | (global)
 * TYPE: int | int
 */

int OS_GetDeviceInfo(int index)

{
  int iVar1;
  
  iVar1 = OS_GetDeviceInfo(index);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d04c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x421584, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31d04c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d04c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| index | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d040 | — |
| stmt_0 | StmtNode | call | 0x31d04c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x421584, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31d04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d04c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d04c | (register, 0x4000, 4) = (ram, 0x421584, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x421584, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31d04c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d04c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d040\n0x31d04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d040 | 0x31d04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d040\n0x31d04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d040 | 0x31d04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421584, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_GetDeviceInfo["OS_GetDeviceInfo"]
    InternalIsPressed_caller["InternalIsPressed"]
    InternalIsPressed_caller --> OS_GetDeviceInfo
    OS_ApplicationPreinit_caller["OS_ApplicationPreinit"]
    OS_ApplicationPreinit_caller --> OS_GetDeviceInfo
    InternalIsReleased_caller["InternalIsReleased"]
    InternalIsReleased_caller --> OS_GetDeviceInfo
    OS_GetDeviceInfo_callee["OS_GetDeviceInfo"]
    OS_GetDeviceInfo -->|"call"| OS_GetDeviceInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InternalIsPressed` | `CHIDJoystick` | `0x4478d0` |
| `OS_ApplicationPreinit` | `—` | `0x442008` |
| `InternalIsReleased` | `CHIDJoystick` | `0x447a78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GetDeviceInfo` | `—` | `0x421584` | `0x31d04c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442038` | OS_ApplicationPreinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447970` | CHIDJoystick::InternalIsPressed | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447af0` | CHIDJoystick::InternalIsReleased | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | OS_GetDeviceInfo | — | DATA | Yes | Yes |
