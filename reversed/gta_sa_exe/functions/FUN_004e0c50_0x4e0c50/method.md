# Function: `FUN_004e0c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0c50` |
| **Signature** | `undefined FUN_004e0c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0c50\n0x4e0c5a"]
    BB1["Block 1\n0x4e0c5c\n0x4e0c65"]
    BB2["Block 2\n0x4e0c6b\n0x4e0cb5"]
    BB3["Block 3\n0x4e0cbd\n0x4e0cc7"]
    BB4["Block 4\n0x4e0cc9\n0x4e0cec"]
    BB5["Block 5\n0x4e0d0e\n0x4e0d0f"]
    BB6["Block 6\n0x4e0cee\n0x4e0cee"]
    BB7["Block 7\n0x4e0cb7\n0x4e0cbb"]
    BB8["Block 8\n0x4e0cf2\n0x4e0cfc"]
    BB9["Block 9\n0x4e0c67\n0x4e0c6a"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0c50 | 0x4e0c5a | 0 | 2 |
| 1 | 0x4e0c5c | 0x4e0c65 | 1 | 2 |
| 2 | 0x4e0c6b | 0x4e0cb5 | 1 | 2 |
| 3 | 0x4e0cbd | 0x4e0cc7 | 1 | 2 |
| 4 | 0x4e0cc9 | 0x4e0cec | 1 | 2 |
| 5 | 0x4e0d0e | 0x4e0d0f | 2 | 0 |
| 6 | 0x4e0cee | 0x4e0cee | 1 | 1 |
| 7 | 0x4e0cb7 | 0x4e0cbb | 1 | 1 |
| 8 | 0x4e0cf2 | 0x4e0cfc | 2 | 0 |
| 9 | 0x4e0c67 | 0x4e0c6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `lpString1` | local | 1 |
| `lpString2` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0970, 8) |
| call_arg | callee: (ram, 0x4e09f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x747300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0c50["FUN_004e0c50"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004e0c50
    FUN_004f1680_caller["FUN_004f1680"]
    FUN_004f1680_caller --> FUN_004e0c50
    FUN_004e0970_callee["FUN_004e0970"]
    FUN_004e0c50 -->|"call"| FUN_004e0970_callee
    FUN_004e09f0_callee["FUN_004e09f0"]
    FUN_004e0c50 -->|"call"| FUN_004e09f0_callee
    None_callee[""]
    FUN_004e0c50 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_004e0c50 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_004e0c50 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0c50 -->|"call"| None_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004e0c50 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00747300_callee["FUN_00747300"]
    FUN_004e0c50 -->|"call"| FUN_00747300_callee
    None_callee[""]
    FUN_004e0c50 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0c50 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0c50 -->|"call"| None_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004e0c50 -->|"call"| thunk_FUN_008232d8_callee
    _fclose_callee["_fclose"]
    FUN_004e0c50 -->|"call"| _fclose_callee
    _free_callee["_free"]
    FUN_004e0c50 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004e0c50 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |
| `FUN_004f1680` | `—` | `0x4f1680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e0970` | `—` | `0x4e0970` | `0x4e0c53` | No | No |  |
| `FUN_004e09f0` | `—` | `0x4e09f0` | `0x4e0c5e` | No | No |  |
| `0x8580dc` | `—` | `0x8580dc` | `0x4e0c76` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4e0c80` | No | No |  |
| `0x8580d4` | `—` | `0x8580d4` | `0x4e0c96` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0ca3` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4e0cab` | No | Yes | FUN_008232d8 |
| `FUN_00747300` | `—` | `0x747300` | `0x4e0cbd` | No | No |  |
| `0x8580d4` | `—` | `0x8580d4` | `0x4e0ccb` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0cd3` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0cda` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4e0ce2` | No | Yes | FUN_008232d8 |
| `_fclose` | `—` | `0x5389d0` | `0x4e0cf3` | No | Yes | _fclose |
| `_free` | `—` | `0x8214bd` | `0x4e0cfc` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x4e0d0f` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d99c2` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1731` | FUN_004f1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
