# Function: `SetFrameNodeName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320050` |
| **Signature** | `void SetFrameNodeName(RwFrame * pFrame, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320050` .. `0x32005f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320050
 * Signature: void SetFrameNodeName(RwFrame * pFrame, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFrameNodeName @ 0x6741dc | (global)
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 */

void SetFrameNodeName(RwFrame *pFrame,char *pName)

{
  SetFrameNodeName(pFrame,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32005c` | **CALL** | `` | `(ram, 0x6741dc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32005c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFrame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pFrame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320050 | — |
| stmt_0 | StmtNode | call | 0x32005c | 0 |
| expr_1 | ExprNode | None (ram, 0x6741dc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32005c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32005c | (ram, 0x6741dc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6741dc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32005c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320050\n0x32005c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320050 | 0x32005c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320050\n0x32005f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320050 | 0x32005f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6741dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrameNodeName["SetFrameNodeName"]
    RpAnimBlendFrameSetName_caller["RpAnimBlendFrameSetName"]
    RpAnimBlendFrameSetName_caller --> SetFrameNodeName
    SetFrameNodeName_callee["SetFrameNodeName"]
    SetFrameNodeName -->|"call"| SetFrameNodeName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendFrameSetName` | `—` | `0x56a158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFrameNodeName` | `—` | `0x6741dc` | `0x32005c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a168` | RpAnimBlendFrameSetName | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | SetFrameNodeName | — | DATA | Yes | Yes |
