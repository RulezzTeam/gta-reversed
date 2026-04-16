# Function: `FUN_0056d070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d070` |
| **Signature** | `undefined FUN_0056d070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x56d070\n0x56d091"]
    BB1["Block 1\n0x56d097\n0x56d0cf"]
    BB2["Block 2\n0x56d0dd\n0x56d0ee"]
    BB3["Block 3\n0x56d0f0\n0x56d0f0"]
    BB4["Block 4\n0x56d0d1\n0x56d0db"]
    BB5["Block 5\n0x56d0fa\n0x56d132"]
    BB6["Block 6\n0x56d140\n0x56d151"]
    BB7["Block 7\n0x56d153\n0x56d153"]
    BB8["Block 8\n0x56d134\n0x56d13e"]
    BB9["Block 9\n0x56d15d\n0x56d163"]
    BB10["Block 10\n0x56d166\n0x56d17b"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d070 | 0x56d091 | 0 | 2 |
| 1 | 0x56d097 | 0x56d0cf | 1 | 2 |
| 2 | 0x56d0dd | 0x56d0ee | 1 | 2 |
| 3 | 0x56d0f0 | 0x56d0f0 | 1 | 1 |
| 4 | 0x56d0d1 | 0x56d0db | 1 | 1 |
| 5 | 0x56d0fa | 0x56d132 | 3 | 2 |
| 6 | 0x56d140 | 0x56d151 | 1 | 2 |
| 7 | 0x56d153 | 0x56d153 | 1 | 1 |
| 8 | 0x56d134 | 0x56d13e | 1 | 1 |
| 9 | 0x56d15d | 0x56d163 | 3 | 1 |
| 10 | 0x56d166 | 0x56d17b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d070["FUN_0056d070"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_0056d070
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_0056d070 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0056d070 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_0056d070 -->|"call"| FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_0056d070 -->|"call"| _sscanf_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_0056d070 -->|"call"| FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_0056d070 -->|"call"| _sscanf_callee
    _fclose_callee["_fclose"]
    FUN_0056d070 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x56d076` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x56d085` | No | Yes | FUN_008232d8 |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x56d0a2` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x56d0b6` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x56d105` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x56d119` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x56d15e` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf865` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
