# Function: `FUN_01486fbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486fbc` |
| **Signature** | `undefined FUN_01486fbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1486fbc\n0x1486ff4"]
    BB1["Block 1\n0x1487019\n0x148703c"]
    BB2["Block 2\n0x1487078\n0x14870a6"]
    BB3["Block 3\n0x148703e\n0x1487054"]
    BB4["Block 4\n0x1487056\n0x148706d"]
    BB5["Block 5\n0x1486ff6\n0x148700d"]
    BB6["Block 6\n0x14870a3\n0x14870a6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486fbc | 0x1486ff4 | 0 | 2 |
| 1 | 0x1487019 | 0x148703c | 2 | 2 |
| 2 | 0x1487078 | 0x14870a6 | 1 | 0 |
| 3 | 0x148703e | 0x1487054 | 1 | 2 |
| 4 | 0x1487056 | 0x148706d | 1 | 1 |
| 5 | 0x1486ff6 | 0x148700d | 1 | 1 |
| 6 | 0x14870a3 | 0x14870a6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 10 |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_14` | local | 6 |
| `uStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1486f6c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x10011014, 4) |
| call_arg | callee: (ram, 0x1486fbc, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x1486ebc, 8) |
| call_arg | callee: (ram, 0x1486e7c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01486fbc["FUN_01486fbc"]
    FUN_01486fbc_caller["FUN_01486fbc"]
    FUN_01486fbc_caller --> FUN_01486fbc
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01486fbc
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_01486fbc -->|"call"| FUN_0148971c_callee
    FUN_01486f6c_callee["FUN_01486f6c"]
    FUN_01486fbc -->|"call"| FUN_01486f6c_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_01486fbc -->|"call"| FUN_01486e0c_callee
    None_callee[""]
    FUN_01486fbc --->|"indirect"| None_callee
    FUN_01486fbc_callee["FUN_01486fbc"]
    FUN_01486fbc -->|"call"| FUN_01486fbc_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_01486fbc -->|"call"| FUN_01486e0c_callee
    Close_callee["Close"]
    FUN_01486fbc -->|"call"| Close_callee
    FUN_01486e7c_callee["FUN_01486e7c"]
    FUN_01486fbc -->|"call"| FUN_01486e7c_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_01486fbc -->|"call"| FUN_01486e0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01486fbc` | `—` | `0x1486fbc` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1486fce` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x1486fe8` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1487002` | No | No |  |
| `(ram, 0x10011014, 4)` | `—` | `(ram, 0x10011014, 4)` | `0x1487034` | Yes | No |  |
| `FUN_01486fbc` | `—` | `0x1486fbc` | `0x1487048` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1487062` | No | No |  |
| `Close` | `ATL::CRegKey` | `0x1486ebc` | `0x148707b` | No | No |  |
| `FUN_01486e7c` | `—` | `0x1486e7c` | `0x148708a` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1487098` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486735` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486c7d` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487048` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
