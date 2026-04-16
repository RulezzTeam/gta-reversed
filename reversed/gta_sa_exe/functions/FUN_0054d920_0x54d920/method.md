# Function: `FUN_0054d920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d920` |
| **Signature** | `undefined FUN_0054d920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x54d920\n0x54d939"]
    BB1["Block 1\n0x54d93b\n0x54d943"]
    BB2["Block 2\n0x54d945\n0x54d94c"]
    BB3["Block 3\n0x54d94e\n0x54d95f"]
    BB4["Block 4\n0x54d961\n0x54d96d"]
    BB5["Block 5\n0x54d973\n0x54d980"]
    BB6["Block 6\n0x54d982\n0x54d98f"]
    BB7["Block 7\n0x54d991\n0x54d9a1"]
    BB8["Block 8\n0x54d9a3\n0x54d9a5"]
    BB9["Block 9\n0x54d9a7\n0x54d9a9"]
    BB10["Block 10\n0x54d9ab\n0x54d9ad"]
    BB11["Block 11\n0x54d9af\n0x54d9af"]
    BB12["Block 12\n0x54d9b6\n0x54d9bf"]
    BB13["Block 13\n0x54d9ca\n0x54d9cf"]
    BB14["Block 14\n0x54d9c1\n0x54d9c8"]
    BB15["Block 15\n0x54d9d8\n0x54da6c"]
    BB16["Block 16\n0x54da6c\n0x54da6c"]
    BB17["Block 17\n0x54da9b\n0x54daa4"]
    BB18["Block 18\n0x54da78\n0x54da78"]
    BB19["Block 19\n0x54da80\n0x54da8b"]
    BB20["Block 20\n0x54daa5\n0x54daae"]
    BB21["Block 21\n0x54da8d\n0x54da90"]
    BB22["Block 22\n0x54da96\n0x54da99"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB18
    BB22 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d920 | 0x54d939 | 0 | 2 |
| 1 | 0x54d93b | 0x54d943 | 1 | 2 |
| 2 | 0x54d945 | 0x54d94c | 1 | 2 |
| 3 | 0x54d94e | 0x54d95f | 1 | 2 |
| 4 | 0x54d961 | 0x54d96d | 1 | 1 |
| 5 | 0x54d973 | 0x54d980 | 4 | 2 |
| 6 | 0x54d982 | 0x54d98f | 1 | 2 |
| 7 | 0x54d991 | 0x54d9a1 | 1 | 2 |
| 8 | 0x54d9a3 | 0x54d9a5 | 1 | 2 |
| 9 | 0x54d9a7 | 0x54d9a9 | 1 | 2 |
| 10 | 0x54d9ab | 0x54d9ad | 1 | 2 |
| 11 | 0x54d9af | 0x54d9af | 4 | 1 |
| 12 | 0x54d9b6 | 0x54d9bf | 5 | 2 |
| 13 | 0x54d9ca | 0x54d9cf | 1 | 1 |
| 14 | 0x54d9c1 | 0x54d9c8 | 1 | 1 |
| 15 | 0x54d9d8 | 0x54da6c | 2 | 1 |
| 16 | 0x54da6c | 0x54da6c | 2 | 2 |
| 17 | 0x54da9b | 0x54daa4 | 1 | 0 |
| 18 | 0x54da78 | 0x54da78 | 2 | 2 |
| 19 | 0x54da80 | 0x54da8b | 1 | 2 |
| 20 | 0x54daa5 | 0x54daae | 1 | 0 |
| 21 | 0x54da8d | 0x54da90 | 1 | 1 |
| 22 | 0x54da96 | 0x54da99 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fStack_10` | local | 14 |
| `fStack_14` | local | 1 |
| `fStack_8` | local | 10 |
| `fStack_c` | local | 12 |
| `iVar1` | local | 3 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x601180, 8) |
| call_arg | callee: (ram, 0x601180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x54ba60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0054d920["FUN_0054d920"]
    FUN_006a29c0_caller["FUN_006a29c0"]
    FUN_006a29c0_caller --> FUN_0054d920
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_0054d920
    FUN_006b6620_caller["FUN_006b6620"]
    FUN_006b6620_caller --> FUN_0054d920
    FUN_0054dec0_caller["FUN_0054dec0"]
    FUN_0054dec0_caller --> FUN_0054d920
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0054d920 -->|"call"| FUN_005df8f0_callee
    FUN_00601180_callee["FUN_00601180"]
    FUN_0054d920 -->|"call"| FUN_00601180_callee
    FUN_00601180_callee["FUN_00601180"]
    FUN_0054d920 -->|"call"| FUN_00601180_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0054d920 -->|"call"| thunk_FUN_00408258_callee
    None_callee[""]
    FUN_0054d920 --->|"indirect"| None_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054d920 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054d920 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054d920 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054d920 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054d920 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054d920 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054d920 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054d920 -->|"call"| FUN_00821b40_callee
    FUN_0054ba60_callee["FUN_0054ba60"]
    FUN_0054d920 -->|"call"| FUN_0054ba60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a29c0` | `—` | `0x6a29c0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_006b6620` | `—` | `0x6b6620` |
| `FUN_0054dec0` | `—` | `0x54dec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x54d979` | No | No |  |
| `FUN_00601180` | `—` | `0x601180` | `0x54d988` | No | No |  |
| `FUN_00601180` | `—` | `0x601180` | `0x54d997` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x54d9ca` | No | Yes | FUN_00408258 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54d9e1` | Yes | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54d9fa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54d9ff` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54da1b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54da20` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54da3a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54da3f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54da59` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54da61` | No | No |  |
| `FUN_0054ba60` | `—` | `0x54ba60` | `0x54da84` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e094e` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e09b1` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0a35` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0b4a` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0c63` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0d2a` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0deb` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0edc` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0fcd` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e10a4` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54df44` | FUN_0054dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a47` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a77` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a91` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b66a7` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b66d7` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b66f1` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e441` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e4f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e849` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
