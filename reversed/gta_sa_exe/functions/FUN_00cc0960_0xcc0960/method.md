# Function: `FUN_00cc0960`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0960` |
| **Signature** | `undefined FUN_00cc0960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0960\n0xcc0993"]
    BB1["Block 1\n0xcc0995\n0xcc09b8"]
    BB2["Block 2\n0xcc09c2\n0xcc09ce"]
    BB3["Block 3\n0xcc09ba\n0xcc09c0"]
    BB4["Block 4\n0xcc09d1\n0xcc09e7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0960 | 0xcc0993 | 0 | 2 |
| 1 | 0xcc0995 | 0xcc09b8 | 1 | 2 |
| 2 | 0xcc09c2 | 0xcc09ce | 2 | 1 |
| 3 | 0xcc09ba | 0xcc09c0 | 1 | 1 |
| 4 | 0xcc09d1 | 0xcc09e7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_1c` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc0aa0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x1244700, 8) |
| call_arg | callee: (ram, 0xcc1340, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0960["FUN_00cc0960"]
    FUN_00cbee90_caller["FUN_00cbee90"]
    FUN_00cbee90_caller --> FUN_00cc0960
    FUN_00cc0aa0_callee["FUN_00cc0aa0"]
    FUN_00cc0960 -->|"call"| FUN_00cc0aa0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_00cc0960 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_00cc0960 -->|"call"| const_iterator__operator___callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_00cc0960 -->|"call"| FUN_00e3d3a0_callee
    FUN_01244700_callee["FUN_01244700"]
    FUN_00cc0960 -->|"call"| FUN_01244700_callee
    FUN_00cc1340_callee["FUN_00cc1340"]
    FUN_00cc0960 -->|"call"| FUN_00cc1340_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_00cc0960 -->|"call"| FUN_011696c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbee90` | `—` | `0xcbee90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc0aa0` | `—` | `0xcc0aa0` | `0xcc0974` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0xcc0980` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0xcc0989` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0xcc0998` | No | No |  |
| `FUN_01244700` | `—` | `0x1244700` | `0xcc099e` | No | No |  |
| `FUN_00cc1340` | `—` | `0xcc1340` | `0xcc09ae` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0xcc09c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbeebc` | FUN_00cbee90 | — | UNCONDITIONAL_CALL | Yes | Yes |
