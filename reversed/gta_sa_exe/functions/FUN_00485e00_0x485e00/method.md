# Function: `FUN_00485e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485e00` |
| **Signature** | `undefined FUN_00485e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x485e00\n0x485e10"]
    BB1["Block 1\n0x485e12\n0x485e1e"]
    BB2["Block 2\n0x485e2c\n0x485e39"]
    BB3["Block 3\n0x485e49\n0x485e51"]
    BB4["Block 4\n0x485e3b\n0x485e47"]
    BB5["Block 5\n0x485e55\n0x485e88"]
    BB6["Block 6\n0x485ea8\n0x485eac"]
    BB7["Block 7\n0x485e8a\n0x485ea6"]
    BB8["Block 8\n0x485eb0\n0x485ee4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485e00 | 0x485e10 | 0 | 2 |
| 1 | 0x485e12 | 0x485e1e | 1 | 1 |
| 2 | 0x485e2c | 0x485e39 | 2 | 2 |
| 3 | 0x485e49 | 0x485e51 | 1 | 1 |
| 4 | 0x485e3b | 0x485e47 | 1 | 1 |
| 5 | 0x485e55 | 0x485e88 | 2 | 2 |
| 6 | 0x485ea8 | 0x485eac | 1 | 1 |
| 7 | 0x485e8a | 0x485ea6 | 1 | 1 |
| 8 | 0x485eb0 | 0x485ee4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_6 | float |
| parameter | param_1 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569660, 8) |
| call_arg | callee: (ram, 0x70ccb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00485e00["FUN_00485e00"]
    FUN_00488b50_caller["FUN_00488b50"]
    FUN_00488b50_caller --> FUN_00485e00
    FUN_00487720_caller["FUN_00487720"]
    FUN_00487720_caller --> FUN_00485e00
    FUN_004870f0_caller["FUN_004870f0"]
    FUN_004870f0_caller --> FUN_00485e00
    FUN_00487a20_caller["FUN_00487a20"]
    FUN_00487a20_caller --> FUN_00485e00
    FUN_00487420_caller["FUN_00487420"]
    FUN_00487420_caller --> FUN_00485e00
    FUN_00487d10_caller["FUN_00487d10"]
    FUN_00487d10_caller --> FUN_00485e00
    FUN_00489150_caller["FUN_00489150"]
    FUN_00489150_caller --> FUN_00485e00
    FUN_00488ec0_caller["FUN_00488ec0"]
    FUN_00488ec0_caller --> FUN_00485e00
    FUN_00486d80_caller["FUN_00486d80"]
    FUN_00486d80_caller --> FUN_00485e00
    FUN_00569660_callee["FUN_00569660"]
    FUN_00485e00 -->|"call"| FUN_00569660_callee
    FUN_0070ccb0_callee["FUN_0070ccb0"]
    FUN_00485e00 -->|"call"| FUN_0070ccb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00488b50` | `—` | `0x488b50` |
| `FUN_00487720` | `—` | `0x487720` |
| `FUN_004870f0` | `—` | `0x4870f0` |
| `FUN_00487a20` | `—` | `0x487a20` |
| `FUN_00487420` | `—` | `0x487420` |
| `FUN_00487d10` | `—` | `0x487d10` |
| `FUN_00489150` | `—` | `0x489150` |
| `FUN_00488ec0` | `—` | `0x488ec0` |
| `FUN_00486d80` | `—` | `0x486d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569660` | `—` | `0x569660` | `0x485e94` | No | No |  |
| `FUN_0070ccb0` | `—` | `0x70ccb0` | `0x485edc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x487f13` | FUN_00487d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489378` | FUN_00489150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488e6a` | FUN_00488b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489111` | FUN_00488ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487ca9` | FUN_00487a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48704f` | FUN_00486d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4873a4` | FUN_004870f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4876b2` | FUN_00487420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467989` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467a96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467fa0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46805e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4801d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4879b2` | FUN_00487720 | — | UNCONDITIONAL_CALL | Yes | Yes |
