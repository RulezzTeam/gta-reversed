# Function: `FUN_00653b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653b40` |
| **Signature** | `undefined FUN_00653b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x653b40\n0x653b5b"]
    BB1["Block 1\n0x653bb2\n0x653bba"]
    BB2["Block 2\n0x653b6c\n0x653b74"]
    BB3["Block 3\n0x653b62\n0x653b6a"]
    BB4["Block 4\n0x653b77\n0x653bb0"]
    BB5["Block 5\n0x653bbc\n0x653bc4"]
    BB6["Block 6\n0x653bc7\n0x653bd2"]
    BB7["Block 7\n0x653bd6\n0x653bf4"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB7
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653b40 | 0x653b5b | 0 | 5 |
| 1 | 0x653bb2 | 0x653bba | 1 | 1 |
| 2 | 0x653b6c | 0x653b74 | 1 | 1 |
| 3 | 0x653b62 | 0x653b6a | 1 | 1 |
| 4 | 0x653b77 | 0x653bb0 | 2 | 1 |
| 5 | 0x653bbc | 0x653bc4 | 1 | 1 |
| 6 | 0x653bc7 | 0x653bd2 | 2 | 1 |
| 7 | 0x653bd6 | 0x653bf4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 6 |
| `fStack_c` | local | 6 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar4` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3bc0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00653b40["FUN_00653b40"]
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_00653b40
    FUN_005f3bc0_callee["FUN_005f3bc0"]
    FUN_00653b40 -->|"call"| FUN_005f3bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x653b4e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd73e` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65637a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
