# Function: `OS_SystemChip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324bb0` |
| **Signature** | `OSDeviceChip OS_SystemChip(void)` |
| **Return Type** | `OSDeviceChip` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324bb0` .. `0x324bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324bb0
 * Signature: OSDeviceChip OS_SystemChip(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemChip @ 0x42154c | (global)
 * TYPE: OSDeviceChip | OSDeviceChip
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OSDeviceChip OS_SystemChip(void)

{
  OSDeviceChip OVar1;
  
  OVar1 = OS_SystemChip();
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324bbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42154c, 8)` | Direct function call |
| 1 | `0x324bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| OVar1 | OSDeviceChip | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324bb0 | — |
| stmt_0 | StmtNode | call | 0x324bbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x42154c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324bbc | (register, 0x4000, 4) = (ram, 0x42154c, 8)() | (register, 0x4000, 4) | (ram, 0x42154c, 8) | inferred |
| 1 | 0x324bbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324bb0\n0x324bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324bb0 | 0x324bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324bb0\n0x324bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324bb0 | 0x324bbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42154c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemChip["OS_SystemChip"]
    BuildPixelSource_caller["BuildPixelSource"]
    BuildPixelSource_caller --> OS_SystemChip
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> OS_SystemChip
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_SystemChip
    SetRendererDefaults_caller["SetRendererDefaults"]
    SetRendererDefaults_caller --> OS_SystemChip
    OS_SystemChip_callee["OS_SystemChip"]
    OS_SystemChip -->|"call"| OS_SystemChip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildPixelSource` | `—` | `0x363618` |
| `RQ_Command_rqInit` | `—` | `0x361154` |
| `Initialize` | `MobileSettings` | `0x46a984` |
| `SetRendererDefaults` | `MobileSettings` | `0x46ac88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemChip` | `—` | `0x42154c` | `0x324bbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361378` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363644` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46aa00` | MobileSettings::Initialize | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46accc` | MobileSettings::SetRendererDefaults | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | OS_SystemChip | — | DATA | Yes | Yes |
