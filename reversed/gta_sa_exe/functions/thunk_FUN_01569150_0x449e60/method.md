# Function: `thunk_FUN_01569150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449e60` |
| **Signature** | `undefined thunk_FUN_01569150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569150` @ `0x1569150` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x449e60\n0x1569155"]
    BB1["Block 1\n0x1569157\n0x156915a"]
    BB2["Block 2\n0x156915c\n0x156915c"]
    BB3["Block 3\n0x1569161\n0x156916d"]
    BB4["Block 4\n0x156916f\n0x156917b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449e60 | 0x1569155 | 0 | 1 |
| 1 | 0x1569157 | 0x156915a | 2 | 2 |
| 2 | 0x156915c | 0x156915c | 1 | 1 |
| 3 | 0x1569161 | 0x156916d | 2 | 2 |
| 4 | 0x156916f | 0x156917b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `puVar1` | local | 5 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4486c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569150["thunk_FUN_01569150"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> thunk_FUN_01569150
    FUN_004486c0_callee["FUN_004486c0"]
    thunk_FUN_01569150 -->|"call"| FUN_004486c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004486c0` | `—` | `0x4486c0` | `0x156915c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442303` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569150` | FUN_01569150 | thunk_FUN_01569150 | — | UNCONDITIONAL_JUMP | No | Yes |
