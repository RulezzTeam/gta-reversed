# Function: `ConvertPedNode2BoneTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324ef0` |
| **Signature** | `int32 ConvertPedNode2BoneTag(int32 nPedNode)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324ef0` .. `0x324eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324ef0
 * Signature: int32 ConvertPedNode2BoneTag(int32 nPedNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertPedNode2BoneTag @ 0x569ad0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 ConvertPedNode2BoneTag(int32 nPedNode)

{
  int32 iVar1;
  
  iVar1 = ConvertPedNode2BoneTag(nPedNode);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324efc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x569ad0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x324efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x324efc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| nPedNode | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPedNode | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| nPedNode | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324ef0 | — |
| stmt_0 | StmtNode | call | 0x324efc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x569ad0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x324efc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324efc | (register, 0x4000, 4) = (ram, 0x569ad0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x569ad0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x324efc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x324efc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ef0\n0x324efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ef0 | 0x324efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ef0\n0x324eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324ef0 | 0x324eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPedNode | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569ad0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertPedNode2BoneTag["ConvertPedNode2BoneTag"]
    RpAnimBlendClumpFillFrameArray_caller["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller --> ConvertPedNode2BoneTag
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> ConvertPedNode2BoneTag
    ConvertPedNode2BoneTag_callee["ConvertPedNode2BoneTag"]
    ConvertPedNode2BoneTag -->|"call"| ConvertPedNode2BoneTag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpFillFrameArray` | `—` | `0x56a6f0` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertPedNode2BoneTag` | `—` | `0x569ad0` | `0x324efc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a748` | RpAnimBlendClumpFillFrameArray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaa14` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | ConvertPedNode2BoneTag | — | DATA | Yes | Yes |
