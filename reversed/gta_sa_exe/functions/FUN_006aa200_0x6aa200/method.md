# Function: `FUN_006aa200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa200` |
| **Signature** | `undefined FUN_006aa200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa200\n0x6aa20c"]
    BB1["Block 1\n0x6aa20e\n0x6aa220"]
    BB2["Block 2\n0x6aa222\n0x6aa22e"]
    BB3["Block 3\n0x6aa288\n0x6aa28c"]
    BB4["Block 4\n0x6aa230\n0x6aa249"]
    BB5["Block 5\n0x6aa24b\n0x6aa287"]
    BB6["Block 6\n0x6aa288\n0x6aa28c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa200 | 0x6aa20c | 0 | 2 |
| 1 | 0x6aa20e | 0x6aa220 | 1 | 2 |
| 2 | 0x6aa222 | 0x6aa22e | 1 | 2 |
| 3 | 0x6aa288 | 0x6aa28c | 1 | 0 |
| 4 | 0x6aa230 | 0x6aa249 | 2 | 2 |
| 5 | 0x6aa24b | 0x6aa287 | 1 | 0 |
| 6 | 0x6aa288 | 0x6aa28c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x4f7580, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006aa200["FUN_006aa200"]
    FUN_00653cf0_caller["FUN_00653cf0"]
    FUN_00653cf0_caller --> FUN_006aa200
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_006aa200
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006aa200 -->|"call"| FUN_006c2230_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006aa200 -->|"call"| FUN_006c2230_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006aa200 -->|"call"| FUN_006a8580_callee
    FUN_004f7580_callee["FUN_004f7580"]
    FUN_006aa200 -->|"call"| FUN_004f7580_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006aa200 -->|"call"| FUN_006d2700_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006aa200 -->|"call"| FUN_006c21c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00653cf0` | `—` | `0x653cf0` |
| `FUN_005f0360` | `—` | `0x5f0360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6aa218` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6aa226` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6aa252` | No | No |  |
| `FUN_004f7580` | `—` | `0x4f7580` | `0x6aa262` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6aa272` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6aa27d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f09fb` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653d08` | FUN_00653cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
