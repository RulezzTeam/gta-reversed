# Function: `FUN_005529f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5529f0` |
| **Signature** | `undefined FUN_005529f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5529f0\n0x5529fe"]
    BB1["Block 1\n0x552a00\n0x552a05"]
    BB2["Block 2\n0x552a05\n0x552a05"]
    BB3["Block 3\n0x552a07\n0x552a15"]
    BB4["Block 4\n0x552a17\n0x552a22"]
    BB5["Block 5\n0x552a24\n0x552a2a"]
    BB6["Block 6\n0x552a30\n0x552a34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5529f0 | 0x5529fe | 0 | 1 |
| 1 | 0x552a00 | 0x552a05 | 2 | 1 |
| 2 | 0x552a05 | 0x552a05 | 2 | 2 |
| 3 | 0x552a07 | 0x552a15 | 1 | 1 |
| 4 | 0x552a17 | 0x552a22 | 1 | 2 |
| 5 | 0x552a24 | 0x552a2a | 1 | 2 |
| 6 | 0x552a30 | 0x552a34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x552640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005529f0["FUN_005529f0"]
    FUN_00405175_caller["FUN_00405175"]
    FUN_00405175_caller --> FUN_005529f0
    FUN_00410865_caller["FUN_00410865"]
    FUN_00410865_caller --> FUN_005529f0
    FUN_0156cf50_caller["FUN_0156cf50"]
    FUN_0156cf50_caller --> FUN_005529f0
    FUN_00404700_caller["FUN_00404700"]
    FUN_00404700_caller --> FUN_005529f0
    None_callee[""]
    FUN_005529f0 --->|"indirect"| None_callee
    FUN_00552640_callee["FUN_00552640"]
    FUN_005529f0 -->|"call"| FUN_00552640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405175` | `—` | `0x405175` |
| `FUN_00410865` | `—` | `0x410865` |
| `FUN_0156cf50` | `—` | `0x156cf50` |
| `FUN_00404700` | `—` | `0x404700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x552a0b` | Yes | No |  |
| `FUN_00552640` | `—` | `0x552640` | `0x552a1a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405335` | FUN_00405175 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404776` | FUN_00404700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41091d` | FUN_00410865 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410a0d` | FUN_00410865 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cfaa` | FUN_0156cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cfb9` | FUN_0156cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
