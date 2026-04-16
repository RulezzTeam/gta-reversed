# Function: `FUN_006642c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6642c0` |
| **Signature** | `undefined FUN_006642c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6642c0\n0x664307"]
    BB1["Block 1\n0x664309\n0x664321"]
    BB2["Block 2\n0x66436a\n0x66437b"]
    BB3["Block 3\n0x664323\n0x664367"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6642c0 | 0x664307 | 0 | 2 |
| 1 | 0x664309 | 0x664321 | 1 | 2 |
| 2 | 0x66436a | 0x66437b | 2 | 0 |
| 3 | 0x664323 | 0x664367 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006642c0["FUN_006642c0"]
    _rand_callee["_rand"]
    FUN_006642c0 -->|"call"| _rand_callee
    None_callee[""]
    FUN_006642c0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006642c0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_006642c0 -->|"call"| thunk_FUN_0156e100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6642db` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6642ff` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66430b` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x664353` | No | Yes | FUN_0156e100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fa20` | — | — | DATA | No | Yes |
