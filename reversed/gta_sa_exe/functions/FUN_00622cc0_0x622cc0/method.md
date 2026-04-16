# Function: `FUN_00622cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622cc0` |
| **Signature** | `undefined FUN_00622cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x622cc0\n0x622ccd"]
    BB1["Block 1\n0x622d33\n0x622d38"]
    BB2["Block 2\n0x622d3a\n0x622d41"]
    BB3["Block 3\n0x622d2c\n0x622d32"]
    BB4["Block 4\n0x622d43\n0x622d4a"]
    BB5["Block 5\n0x622cd0\n0x622cd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622cc0 | 0x622ccd | 0 | 2 |
| 1 | 0x622d33 | 0x622d38 | 1 | 2 |
| 2 | 0x622d3a | 0x622d41 | 1 | 2 |
| 3 | 0x622d2c | 0x622d32 | 2 | 0 |
| 4 | 0x622d43 | 0x622d4a | 1 | 0 |
| 5 | 0x622cd0 | 0x622cd0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401eba, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00622cc0["FUN_00622cc0"]
    FUN_00401eba_callee["FUN_00401eba"]
    FUN_00622cc0 -->|"call"| FUN_00401eba_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00622cc0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401eba` | `—` | `0x401eba` | `0x622cd0` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x622d3a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62e70d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e8f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e99e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
