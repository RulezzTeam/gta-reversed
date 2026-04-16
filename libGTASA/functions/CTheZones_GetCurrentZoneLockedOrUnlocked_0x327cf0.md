# Function: `GetCurrentZoneLockedOrUnlocked`

> **Qualified Name:** `CTheZones::GetCurrentZoneLockedOrUnlocked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327cf0` |
| **Signature** | `bool8 GetCurrentZoneLockedOrUnlocked(float x, float y)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327cf0` .. `0x327cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327cf0
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: bool8 GetCurrentZoneLockedOrUnlocked(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentZoneLockedOrUnlocked @ 0x612564 | CTheZones
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 */

bool8 CTheZones::GetCurrentZoneLockedOrUnlocked(float x,float y)

{
  bool8 bVar1;
  
  bVar1 = GetCurrentZoneLockedOrUnlocked(x,y);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327cfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x612564, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x327cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x327cfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327cf0 | — |
| stmt_0 | StmtNode | call | 0x327cfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x612564, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x327cfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327cfc | (register, 0x4000, 1) = (ram, 0x612564, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 1) | (ram, 0x612564, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x327cfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x327cfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327cf0\n0x327cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327cf0 | 0x327cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327cf0\n0x327cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327cf0 | 0x327cff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612564, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentZoneLockedOrUnlocked["GetCurrentZoneLockedOrUnlocked"]
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> GetCurrentZoneLockedOrUnlocked
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> GetCurrentZoneLockedOrUnlocked
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> GetCurrentZoneLockedOrUnlocked
    HasThisBlipBeenRevealed_caller["HasThisBlipBeenRevealed"]
    HasThisBlipBeenRevealed_caller --> GetCurrentZoneLockedOrUnlocked
    GetCurrentZoneLockedOrUnlocked_callee["GetCurrentZoneLockedOrUnlocked"]
    GetCurrentZoneLockedOrUnlocked -->|"call"| GetCurrentZoneLockedOrUnlocked_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `HasThisBlipBeenRevealed` | `CRadar` | `0x626848` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentZoneLockedOrUnlocked` | `CTheZones` | `0x612564` | `0x327cfc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a0d0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625154` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625bbc` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62689c` | CRadar::HasThisBlipBeenRevealed | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTheZones::GetCurrentZoneLockedOrUnlocked | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

