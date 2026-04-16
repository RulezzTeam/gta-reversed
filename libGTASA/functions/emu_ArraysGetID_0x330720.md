# Function: `emu_ArraysGetID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330720` |
| **Signature** | `u_native emu_ArraysGetID(u_native vertexRef)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330720` .. `0x33072f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330720
 * Signature: u_native emu_ArraysGetID(u_native vertexRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysGetID @ 0x350610 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

u_native emu_ArraysGetID(u_native vertexRef)

{
  u_native uVar1;
  
  uVar1 = emu_ArraysGetID(vertexRef);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33072c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x350610, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33072c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertexRef | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertexRef | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vertexRef | typedef u_native ulong | (register, 0x4000, 8) |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330720 | — |
| stmt_0 | StmtNode | call | 0x33072c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x350610, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33072c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33072c | (register, 0x4000, 8) = (ram, 0x350610, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x350610, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33072c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330720\n0x33072c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330720 | 0x33072c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330720\n0x33072f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330720 | 0x33072f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertexRef | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x350610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysGetID["emu_ArraysGetID"]
    GetBufferID_caller["GetBufferID"]
    GetBufferID_caller --> emu_ArraysGetID
    sortLODs_caller["sortLODs"]
    sortLODs_caller --> emu_ArraysGetID
    emu_ArraysGetID_callee["emu_ArraysGetID"]
    emu_ArraysGetID -->|"call"| emu_ArraysGetID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBufferID` | `—` | `0x5f50c0` |
| `sortLODs` | `—` | `0x5f5104` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysGetID` | `—` | `0x350610` | `0x33072c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5144` | sortLODs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5188` | sortLODs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f50f8` | GetBufferID | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | emu_ArraysGetID | — | DATA | Yes | Yes |
