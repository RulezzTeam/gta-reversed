# Function: `FUN_006adef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6adef0` |
| **Signature** | `undefined FUN_006adef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6adef0\n0x6adf09"]
    BB1["Block 1\n0x6adf0b\n0x6adf16"]
    BB2["Block 2\n0x6adf18\n0x6adf1f"]
    BB3["Block 3\n0x6adf39\n0x6adf4b"]
    BB4["Block 4\n0x6adf21\n0x6adf22"]
    BB5["Block 5\n0x6adf2e\n0x6adf37"]
    BB6["Block 6\n0x6adf24\n0x6adf2c"]
    BB7["Block 7\n0x6adf50\n0x6adf6b"]
    BB8["Block 8\n0x6adf6c\n0x6adf6f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6adef0 | 0x6adf09 | 0 | 2 |
| 1 | 0x6adf0b | 0x6adf16 | 1 | 2 |
| 2 | 0x6adf18 | 0x6adf1f | 1 | 2 |
| 3 | 0x6adf39 | 0x6adf4b | 1 | 1 |
| 4 | 0x6adf21 | 0x6adf22 | 1 | 2 |
| 5 | 0x6adf2e | 0x6adf37 | 1 | 1 |
| 6 | 0x6adf24 | 0x6adf2c | 1 | 1 |
| 7 | 0x6adf50 | 0x6adf6b | 4 | 1 |
| 8 | 0x6adf6c | 0x6adf6f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x4f7580, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006adef0["FUN_006adef0"]
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006adef0 -->|"call"| FUN_006c2230_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006adef0 -->|"call"| FUN_006a8580_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006adef0 -->|"call"| FUN_006a8580_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006adef0 -->|"call"| FUN_006a8580_callee
    FUN_004f7580_callee["FUN_004f7580"]
    FUN_006adef0 -->|"call"| FUN_004f7580_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006adef0 -->|"call"| FUN_006c21c0_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006adef0 -->|"call"| FUN_006d2700_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6adf02` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6adf27` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6adf32` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6adf3d` | No | No |  |
| `FUN_004f7580` | `—` | `0x4f7580` | `0x6adf4b` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6adf55` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6adf66` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4958c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
