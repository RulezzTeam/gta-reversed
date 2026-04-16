# Function: `RsTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328390` |
| **Signature** | `RwUInt32 RsTimer(void)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328390` .. `0x32839f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328390
 * Signature: RwUInt32 RsTimer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsTimer @ 0x6d4830 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwUInt32 RsTimer(void)

{
  RwUInt32 RVar1;
  
  RVar1 = RsTimer();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32839c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d4830, 8)` | Direct function call |
| 1 | `0x32839c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328390 | — |
| stmt_0 | StmtNode | call | 0x32839c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d4830, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32839c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32839c | (register, 0x4000, 4) = (ram, 0x6d4830, 8)() | (register, 0x4000, 4) | (ram, 0x6d4830, 8) | inferred |
| 1 | 0x32839c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328390\n0x32839c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328390 | 0x32839c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328390\n0x32839f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328390 | 0x32839f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4830, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsTimer["RsTimer"]
    StartFading_caller["StartFading"]
    StartFading_caller --> RsTimer
    GetMillisecondTime_caller["GetMillisecondTime"]
    GetMillisecondTime_caller --> RsTimer
    RenderLoadingBar_caller["RenderLoadingBar"]
    RenderLoadingBar_caller --> RsTimer
    Continue_caller["Continue"]
    Continue_caller --> RsTimer
    GameInit_caller["GameInit"]
    GameInit_caller --> RsTimer
    Init_caller["Init"]
    Init_caller --> RsTimer
    GetClockTime_caller["GetClockTime"]
    GetClockTime_caller --> RsTimer
    Update_caller["Update"]
    Update_caller --> RsTimer
    RsTimer_callee["RsTimer"]
    RsTimer -->|"call"| RsTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartFading` | `CLoadingScreen` | `0x620e68` |
| `GetMillisecondTime` | `—` | `0x604350` |
| `RenderLoadingBar` | `CLoadingScreen` | `0x620870` |
| `Continue` | `CLoadingScreen` | `0x62028c` |
| `GameInit` | `—` | `0x65b838` |
| `Init` | `CLoadingScreen` | `0x61ff50` |
| `GetClockTime` | `CLoadingScreen` | `0x6201c0` |
| `Update` | `CLoadingScreen` | `0x620b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsTimer` | `—` | `0x6d4830` | `0x32839c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ff8c` | CLoadingScreen::Init | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604358` | GetMillisecondTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6201d0` | CLoadingScreen::GetClockTime | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6202c4` | CLoadingScreen::Continue | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6209d0` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620b38` | CLoadingScreen::Update | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620bc0` | CLoadingScreen::Update | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ca8` | CLoadingScreen::Update | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620d4c` | CLoadingScreen::Update | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620e8c` | CLoadingScreen::StartFading | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b850` | GameInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RsTimer | — | DATA | Yes | Yes |
