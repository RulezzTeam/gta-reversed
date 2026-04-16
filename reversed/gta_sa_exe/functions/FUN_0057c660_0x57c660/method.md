# Function: `FUN_0057c660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c660` |
| **Signature** | `undefined FUN_0057c660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57c660\n0x57c691"]
    BB1["Block 1\n0x57c697\n0x57c8d6"]
    BB2["Block 2\n0x57c8d9\n0x57c8eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c660 | 0x57c691 | 0 | 2 |
| 1 | 0x57c697 | 0x57c8d6 | 1 | 1 |
| 2 | 0x57c8d9 | 0x57c8eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 9 |
| `uStack_8` | local | 32 |
| `uStack_9` | local | 45 |
| `uStack_a` | local | 45 |
| `uStack_b` | local | 45 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x52d200, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057c660["FUN_0057c660"]
    FUN_0057db20_caller["FUN_0057db20"]
    FUN_0057db20_caller --> FUN_0057c660
    FUN_00573440_caller["FUN_00573440"]
    FUN_00573440_caller --> FUN_0057c660
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_0057c660
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_0057c660
    FUN_0057d860_caller["FUN_0057d860"]
    FUN_0057d860_caller --> FUN_0057c660
    FUN_00573a00_caller["FUN_00573a00"]
    FUN_00573a00_caller --> FUN_0057c660
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_0057c660
    FUN_00538860_callee["FUN_00538860"]
    FUN_0057c660 -->|"call"| FUN_00538860_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0057c660 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_0052d200_callee["FUN_0052d200"]
    FUN_0057c660 -->|"call"| FUN_0052d200_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_0057c660 -->|"call"| FUN_00538970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057db20` | `—` | `0x57db20` |
| `FUN_00573440` | `—` | `0x573440` |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_00576fe0` | `—` | `0x576fe0` |
| `FUN_0057d860` | `—` | `0x57d860` |
| `FUN_00573a00` | `—` | `0x573a00` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x57c667` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x57c676` | No | Yes | FUN_008232d8 |
| `FUN_00538970` | `—` | `0x538970` | `0x57c69f` | No | No |  |
| `FUN_0052d200` | `—` | `0x52d200` | `0x57c6ad` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c6ba` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c6c7` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c6d4` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c6e1` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c6ed` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c6f9` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c708` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c714` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c720` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c72c` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c73b` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c74a` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c75c` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x57c769` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c77a` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c787` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c793` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c79f` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c7ab` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c7b7` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c7c9` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c7d8` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c7e7` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c7f3` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c7ff` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c80e` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c820` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c82d` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c83c` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c84b` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c85a` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c869` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c87b` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c88a` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c896` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c8a5` | No | No |  |
| `FUN_007f2c60` | `—` | `0x7f2c60` | `0x57c8aa` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c8bb` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x57c8c8` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x57c8d1` | No | Yes | _fclose |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x57c8de` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573a4a` | FUN_00573a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576ce6` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dd9c` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57704f` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577078` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577090` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5770da` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5770fd` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577201` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57722f` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5734e8` | FUN_00573440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57352a` | FUN_00573440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57356a` | FUN_00573440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5735c8` | FUN_00573440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573636` | FUN_00573440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cda0` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cdc0` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cde0` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ce00` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ce20` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ce40` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ce60` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ce8d` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ceba` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ced4` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cf0e` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cf2e` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cf4e` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cf72` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cf8e` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d0b4` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d178` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1a2` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1c7` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1eb` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d212` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d43a` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d250` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d2bc` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d3c0` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d8b5` | FUN_0057d860 | — | UNCONDITIONAL_CALL | Yes | Yes |
