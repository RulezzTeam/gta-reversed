# Function: `Replaces`

> **Qualified Name:** `CHID::Replaces`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c250` |
| **Signature** | `bool Replaces(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c250` .. `0x32c25f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c250
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool Replaces(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Replaces @ 0x44672c | CHID
 * TYPE: bool | bool
 * TYPE: HIDMapping | HIDMapping
 */

bool CHID::Replaces(HIDMapping Mapping)

{
  bool bVar1;
  
  bVar1 = Replaces(Mapping);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c25c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x44672c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c25c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c25c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| Mapping | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c250 | — |
| stmt_0 | StmtNode | call | 0x32c25c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x44672c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c25c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c25c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c25c | (register, 0x4000, 1) = (ram, 0x44672c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x44672c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c25c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c25c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c250\n0x32c25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c250 | 0x32c25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c250\n0x32c25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c250 | 0x32c25f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44672c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Replaces["Replaces"]
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> Replaces
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> Replaces
    Update_caller["Update"]
    Update_caller --> Replaces
    Update_caller["Update"]
    Update_caller --> Replaces
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> Replaces
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> Replaces
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> Replaces
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> Replaces
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Replaces
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> Replaces
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> Replaces
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> Replaces
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> Replaces
    Replaces_callee["Replaces"]
    Replaces -->|"call"| Replaces_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSwipedLeft` | `CWidgetPlayerInfo` | `0x47e55c` |
| `DrawAll` | `CTouchInterface` | `0x46fb00` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `IsReleased` | `CWidget` | `0x472794` |
| `IsSwipedLeft` | `CWidgetRegionSwipeRadio` | `0x485ee8` |
| `IsDoubleTapped` | `CWidgetRegionMove` | `0x48234c` |
| `IsSwipedRight` | `CWidgetPlayerInfo` | `0x47e5c0` |
| `IsTouched` | `CWidget` | `0x4725d0` |
| `IsDoubleTapped` | `CWidget` | `0x473010` |
| `IsSwipedLeft` | `CWidgetRegionLook` | `0x481d34` |
| `IsSwipedRight` | `CWidgetRegionLook` | `0x481d98` |
| `IsSwipedRight` | `CWidgetRegionSwipeRadio` | `0x485f4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Replaces` | `CHID` | `0x44672c` | `0x32c25c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fb68` | CTouchInterface::DrawAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fb7c` | CTouchInterface::DrawAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472640` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4727ec` | CWidget::IsReleased | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473024` | CWidget::IsDoubleTapped | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e570` | CWidgetPlayerInfo::IsSwipedLeft | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5d4` | CWidgetPlayerInfo::IsSwipedRight | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481d48` | CWidgetRegionLook::IsSwipedLeft | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481dac` | CWidgetRegionLook::IsSwipedRight | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482360` | CWidgetRegionMove::IsDoubleTapped | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c4c` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c58` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c64` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485efc` | CWidgetRegionSwipeRadio::IsSwipedLeft | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f60` | CWidgetRegionSwipeRadio::IsSwipedRight | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486f94` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486fa0` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486fac` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CHID::Replaces | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
