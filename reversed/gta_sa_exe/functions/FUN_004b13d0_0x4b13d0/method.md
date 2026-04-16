# Function: `FUN_004b13d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b13d0` |
| **Signature** | `undefined FUN_004b13d0(void)` |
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
    BB0["Block 0\n0x4b13d0\n0x4b13ef"]
    BB1["Block 1\n0x4b13f1\n0x4b13f3"]
    BB2["Block 2\n0x4b13f5\n0x4b1401"]
    BB3["Block 3\n0x4b140a\n0x4b1418"]
    BB4["Block 4\n0x4b1403\n0x4b1407"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b13d0 | 0x4b13ef | 0 | 2 |
| 1 | 0x4b13f1 | 0x4b13f3 | 1 | 2 |
| 2 | 0x4b13f5 | 0x4b1401 | 1 | 2 |
| 3 | 0x4b140a | 0x4b1418 | 3 | 0 |
| 4 | 0x4b1403 | 0x4b1407 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b13d0["FUN_004b13d0"]
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b13d0 -->|"call"| FUN_00681720_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b13d0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_004b13d0 --->|"indirect"| None_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b13d0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x4b13df` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b13e8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b13f9` | Yes | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b140c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b4dc` | — | — | DATA | No | Yes |
