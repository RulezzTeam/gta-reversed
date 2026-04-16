# Function: `RpHAnimHierarchyCreateFromHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325bd0` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyCreateFromHierarchy(RpHAnimHierarchy * hierarchy, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325bd0` .. `0x325bdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325bd0
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyCreateFromHierarchy(RpHAnimHierarchy * hierarchy, RpHAnimHierarchyFlag flags, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpHAnimHierarchyCreateFromHierarchy @ 0x35570c | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpHAnimHierarchyFlag | RpHAnimHierarchyFlag
 */

RpHAnimHierarchy *
RpHAnimHierarchyCreateFromHierarchy
          (RpHAnimHierarchy *hierarchy,RpHAnimHierarchyFlag flags,RwInt32 maxInterpKeyFrameSize)

{
  RpHAnimHierarchy *pRVar1;
  
  pRVar1 = RpHAnimHierarchyCreateFromHierarchy(hierarchy,flags,maxInterpKeyFrameSize);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325bdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35570c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x325bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxInterpKeyFrameSize | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| hierarchy | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| flags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |
| flags | RpHAnimHierarchyFlag | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325bd0 | — |
| stmt_0 | StmtNode | call | 0x325bdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35570c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325bdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325bdc | (register, 0x4000, 8) = (ram, 0x35570c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x35570c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x325bdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325bd0\n0x325bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325bd0 | 0x325bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325bd0\n0x325bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325bd0 | 0x325bdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |
| parameter | hierarchy | RpHAnimHierarchy * |
| parameter | flags | RpHAnimHierarchyFlag |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35570c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyCreateFromHierarchy["RpHAnimHierarchyCreateFromHierarchy"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpHAnimHierarchyCreateFromHierarchy
    RpHAnimHierarchyCreateFromHierarchy_callee["RpHAnimHierarchyCreateFromHierarchy"]
    RpHAnimHierarchyCreateFromHierarchy -->|"call"| RpHAnimHierarchyCreateFromHierarchy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpHAnimHierarchyCreateFromHierarchy` | `—` | `0x35570c` | `0x325bdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642aac` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpHAnimHierarchyCreateFromHierarchy | — | DATA | Yes | Yes |
