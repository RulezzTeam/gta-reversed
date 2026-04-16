# Function: `Clear`

> **Qualified Name:** `CLoadedCarGroup::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac60` |
| **Signature** | `void Clear(CLoadedCarGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac60` .. `0x32ac6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac60
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void Clear(CLoadedCarGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Clear @ 0x6d1370 | CLoadedCarGroup
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 */

void __thiscall CLoadedCarGroup::Clear(CLoadedCarGroup *this)

{
  Clear(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac6c` | **CALL** | `` | `(ram, 0x6d1370, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ac6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ac60 | — |
| stmt_0 | StmtNode | call | 0x32ac6c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d1370, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ac6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac6c | (ram, 0x6d1370, 8)((register, 0x4000, 8)) |  | (ram, 0x6d1370, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ac6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac60\n0x32ac6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac60 | 0x32ac6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac60\n0x32ac6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac60 | 0x32ac6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Init_caller["Init"]
    Init_caller --> Clear
    ReclassifyLoadedCars_caller["ReclassifyLoadedCars"]
    ReclassifyLoadedCars_caller --> Clear
    ReInit_caller["ReInit"]
    ReInit_caller --> Clear
    Init2_caller["Init2"]
    Init2_caller --> Clear
    Clear_callee["Clear"]
    Clear -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCarCtrl` | `0x4aaafc` |
| `ReclassifyLoadedCars` | `CStreaming` | `0x49a974` |
| `ReInit` | `CCarCtrl` | `0x4aac74` |
| `Init2` | `CStreaming` | `0x6572f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Clear` | `CLoadedCarGroup` | `0x6d1370` | `0x32ac6c` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aabf4` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aabfc` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac04` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac0c` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac14` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac1c` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac24` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac2c` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac34` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac3c` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac44` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac50` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac5c` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a9b8` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a9c0` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad28` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad30` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad38` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad40` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad48` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad50` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad58` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad60` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad68` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad70` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad78` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad84` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad90` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657568` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac70` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aada4` | CCarCtrl::ReInit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CLoadedCarGroup::Clear | CLoadedCarGroup | DATA | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

