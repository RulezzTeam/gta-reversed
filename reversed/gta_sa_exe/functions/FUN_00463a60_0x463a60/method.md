# Function: `FUN_00463a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463a60` |
| **Signature** | `undefined FUN_00463a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x463a60\n0x463a7f"]
    BB1["Block 1\n0x463a85\n0x463a8c"]
    BB2["Block 2\n0x463a8e\n0x463aa5"]
    BB3["Block 3\n0x463b74\n0x463b7a"]
    BB4["Block 4\n0x463aab\n0x463b1e"]
    BB5["Block 5\n0x463b20\n0x463b4f"]
    BB6["Block 6\n0x463b51\n0x463b61"]
    BB7["Block 7\n0x463b64\n0x463b71"]
    BB8["Block 8\n0x463b74\n0x463b7a"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463a60 | 0x463a7f | 0 | 2 |
| 1 | 0x463a85 | 0x463a8c | 1 | 2 |
| 2 | 0x463a8e | 0x463aa5 | 1 | 2 |
| 3 | 0x463b74 | 0x463b7a | 1 | 0 |
| 4 | 0x463aab | 0x463b1e | 2 | 2 |
| 5 | 0x463b20 | 0x463b4f | 1 | 2 |
| 6 | 0x463b51 | 0x463b61 | 1 | 0 |
| 7 | 0x463b64 | 0x463b71 | 1 | 0 |
| 8 | 0x463b74 | 0x463b7a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x569240, 8) |
| call_arg | callee: (ram, 0x4342a0, 8) |
| call_arg | callee: (ram, 0x59b020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00463a60["FUN_00463a60"]
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_00463a60
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00463a60 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00463a60 -->|"call"| FUN_00420c40_callee
    FUN_00569240_callee["FUN_00569240"]
    FUN_00463a60 -->|"call"| FUN_00569240_callee
    FUN_004342a0_callee["FUN_004342a0"]
    FUN_00463a60 -->|"call"| FUN_004342a0_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_00463a60 -->|"call"| FUN_0059b020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465680` | `—` | `0x465680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420c40` | `—` | `0x420c40` | `0x463a78` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x463a9e` | No | No |  |
| `FUN_00569240` | `—` | `0x569240` | `0x463b10` | No | No |  |
| `FUN_004342a0` | `—` | `0x4342a0` | `0x463b34` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x463b56` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465832` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4658f5` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
