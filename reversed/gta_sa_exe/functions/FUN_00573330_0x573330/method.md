# Function: `FUN_00573330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573330` |
| **Signature** | `undefined FUN_00573330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x573330\n0x57333b"]
    BB1["Block 1\n0x573340\n0x573340"]
    BB2["Block 2\n0x573342\n0x573347"]
    BB3["Block 3\n0x573349\n0x57334e"]
    BB4["Block 4\n0x573353\n0x57336f"]
    BB5["Block 5\n0x573371\n0x57337a"]
    BB6["Block 6\n0x573381\n0x5733d6"]
    BB7["Block 7\n0x573340\n0x573340"]
    BB0 -->|"fallthrough"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573330 | 0x57333b | 0 | 1 |
| 1 | 0x573340 | 0x573340 | 2 | 2 |
| 2 | 0x573342 | 0x573347 | 1 | 2 |
| 3 | 0x573349 | 0x57334e | 1 | 1 |
| 4 | 0x573353 | 0x57336f | 2 | 2 |
| 5 | 0x573371 | 0x57337a | 1 | 1 |
| 6 | 0x573381 | 0x5733d6 | 2 | 0 |
| 7 | 0x573340 | 0x573340 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x507a90, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x587ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55bc50, 8) |
| call_arg | callee: (ram, 0x588bb0, 8) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x50b5d0, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573330["FUN_00573330"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_00573330
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_00573330
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_00573330
    FUN_00573680_caller["FUN_00573680"]
    FUN_00573680_caller --> FUN_00573330
    FUN_00507a90_callee["FUN_00507a90"]
    FUN_00573330 -->|"call"| FUN_00507a90_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_00573330 -->|"call"| FUN_004d9c10_callee
    FUN_00587ce0_callee["FUN_00587ce0"]
    FUN_00573330 -->|"call"| FUN_00587ce0_callee
    FUN_0055bc50_callee["FUN_0055bc50"]
    FUN_00573330 -->|"call"| FUN_0055bc50_callee
    FUN_00588bb0_callee["FUN_00588bb0"]
    FUN_00573330 -->|"call"| FUN_00588bb0_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_00573330 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00573330 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0050b5d0_callee["FUN_0050b5d0"]
    FUN_00573330 -->|"call"| FUN_0050b5d0_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00573330 -->|"call"| thunk_FUN_0040116d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |
| `FUN_00576fe0` | `—` | `0x576fe0` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_00573680` | `—` | `0x573680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507a90` | `—` | `0x507a90` | `0x57334e` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x573357` | No | No |  |
| `FUN_00587ce0` | `—` | `0x587ce0` | `0x573372` | No | No |  |
| `FUN_0055bc50` | `—` | `0x55bc50` | `0x573383` | No | No |  |
| `FUN_00588bb0` | `—` | `0x588bb0` | `0x573393` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x5733a6` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x5733b4` | No | Yes | FUN_0040116d |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x5733be` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x5733cf` | No | Yes | FUN_0040116d |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d850` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573811` | FUN_00573680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573827` | FUN_00573680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578f0a` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577327` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57733b` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
