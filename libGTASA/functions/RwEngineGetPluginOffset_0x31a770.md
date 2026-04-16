# Function: `RwEngineGetPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a770` |
| **Signature** | `RwInt32 RwEngineGetPluginOffset(RwUInt32 pluginID)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a770` .. `0x31a77f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a770
 * Signature: RwInt32 RwEngineGetPluginOffset(RwUInt32 pluginID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetPluginOffset @ 0x36e84c | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwInt32 RwEngineGetPluginOffset(RwUInt32 pluginID)

{
  RwInt32 RVar1;
  
  RVar1 = RwEngineGetPluginOffset(pluginID);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a77c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36e84c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31a77c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a77c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| pluginID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| pluginID | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a770 | — |
| stmt_0 | StmtNode | call | 0x31a77c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36e84c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31a77c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a77c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a77c | (register, 0x4000, 4) = (ram, 0x36e84c, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x36e84c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31a77c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a77c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a770\n0x31a77c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a770 | 0x31a77c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a770\n0x31a77f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a770 | 0x31a77f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36e84c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineGetPluginOffset["RwEngineGetPluginOffset"]
    SkinAtomicRights_caller["SkinAtomicRights"]
    SkinAtomicRights_caller --> RwEngineGetPluginOffset
    SkinAtomicAlways_caller["SkinAtomicAlways"]
    SkinAtomicAlways_caller --> RwEngineGetPluginOffset
    RpSkinAtomicSetType_caller["RpSkinAtomicSetType"]
    RpSkinAtomicSetType_caller --> RwEngineGetPluginOffset
    SkinOpen_caller["SkinOpen"]
    SkinOpen_caller --> RwEngineGetPluginOffset
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    RwEngineGetPluginOffset -->|"call"| RwEngineGetPluginOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinAtomicRights` | `—` | `0x35d944` |
| `SkinAtomicAlways` | `—` | `0x35d8ac` |
| `RpSkinAtomicSetType` | `—` | `0x35e27c` |
| `SkinOpen` | `—` | `0x35d4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetPluginOffset` | `—` | `0x36e84c` | `0x31a77c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d518` | SkinOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d52c` | SkinOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d8c0` | SkinAtomicAlways | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d904` | SkinAtomicAlways | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d924` | SkinAtomicAlways | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d978` | SkinAtomicRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d998` | SkinAtomicRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e294` | RpSkinAtomicSetType | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e2b4` | RpSkinAtomicSetType | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwEngineGetPluginOffset | — | DATA | Yes | Yes |
