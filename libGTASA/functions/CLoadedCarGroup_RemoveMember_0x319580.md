# Function: `RemoveMember`

> **Qualified Name:** `CLoadedCarGroup::RemoveMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319580` |
| **Signature** | `void RemoveMember(CLoadedCarGroup * this, Int32 OldMember)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319580` .. `0x31958f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319580
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void RemoveMember(CLoadedCarGroup * this, Int32 OldMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x6d14a4 | CLoadedCarGroup
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall CLoadedCarGroup::RemoveMember(CLoadedCarGroup *this,Int32 OldMember)

{
  RemoveMember(this,OldMember);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31958c` | **CALL** | `` | `(ram, 0x6d14a4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31958c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| OldMember | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |
| OldMember | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319580 | — |
| stmt_0 | StmtNode | call | 0x31958c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d14a4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31958c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31958c | (ram, 0x6d14a4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6d14a4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31958c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319580\n0x31958c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319580 | 0x31958c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319580\n0x31958f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319580 | 0x31958f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |
| parameter | OldMember | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d14a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMember["RemoveMember"]
    RemoveCarModel_caller["RemoveCarModel"]
    RemoveCarModel_caller --> RemoveMember
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarModel` | `CStreaming` | `0x494f58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CLoadedCarGroup` | `0x6d14a4` | `0x31958c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x494f74` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494f84` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494f94` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494fa8` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494fb4` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494fc0` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494fcc` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494fd8` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494fe4` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494ff0` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494ffc` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495008` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495014` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495020` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495030` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CLoadedCarGroup::RemoveMember | CLoadedCarGroup | DATA | Yes | Yes |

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

