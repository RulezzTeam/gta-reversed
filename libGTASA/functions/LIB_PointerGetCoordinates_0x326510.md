# Function: `LIB_PointerGetCoordinates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326510` |
| **Signature** | `int LIB_PointerGetCoordinates(int deviceIndex, int * x, int * y, float * force)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326510` .. `0x32651f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326510
 * Signature: int LIB_PointerGetCoordinates(int deviceIndex, int * x, int * y, float * force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_PointerGetCoordinates @ 0x426fec | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

int LIB_PointerGetCoordinates(int deviceIndex,int *x,int *y,float *force)

{
  int iVar1;
  
  iVar1 = LIB_PointerGetCoordinates(deviceIndex,x,y,force);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32651c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x426fec, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32651c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32651c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deviceIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| force | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |
| x | int * | 1 |
| y | int * | 1 |
| force | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| deviceIndex | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326510 | — |
| stmt_0 | StmtNode | call | 0x32651c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x426fec, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32651c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32651c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32651c | (register, 0x4000, 4) = (ram, 0x426fec, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x426fec, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32651c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32651c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326510\n0x32651c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326510 | 0x32651c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326510\n0x32651f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326510 | 0x32651f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |
| parameter | x | int * |
| parameter | y | int * |
| parameter | force | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x426fec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_PointerGetCoordinates["LIB_PointerGetCoordinates"]
    Load_caller["Load"]
    Load_caller --> LIB_PointerGetCoordinates
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetCoordinates
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetCoordinates
    Clear_caller["Clear"]
    Clear_caller --> LIB_PointerGetCoordinates
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> LIB_PointerGetCoordinates
    UpdateMapArea_caller["UpdateMapArea"]
    UpdateMapArea_caller --> LIB_PointerGetCoordinates
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> LIB_PointerGetCoordinates
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> LIB_PointerGetCoordinates
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetCoordinates
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetCoordinates
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    LIB_PointerGetCoordinates -->|"call"| LIB_PointerGetCoordinates_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `Clear` | `CTouchInterface` | `0x46f374` |
| `UpdatePads` | `CPad` | `0x5db464` |
| `UpdateMapArea` | `—` | `0x468744` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `MainGameFunc` | `—` | `0x80abb0` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `Update` | `CWidgetRegionRhythmSelect` | `0x482c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_PointerGetCoordinates` | `—` | `0x426fec` | `0x32651c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43dac4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fe30` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456d04` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4573a8` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457410` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457458` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4574a0` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4687b0` | UpdateMapArea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468cc4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468d1c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f3ec` | CTouchInterface::Clear | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4831d4` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db5d8` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ac98` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | LIB_PointerGetCoordinates | — | DATA | Yes | Yes |
