# Function: `FUN_01088050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088050` |
| **Signature** | `undefined FUN_01088050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1088050\n0x108805a"]
    BB1["Block 1\n0x1088063\n0x108806a"]
    BB2["Block 2\n0x1088073\n0x1088073"]
    BB3["Block 3\n0x108806c\n0x1088071"]
    BB4["Block 4\n0x108805c\n0x1088061"]
    BB5["Block 5\n0x1088075\n0x1088076"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088050 | 0x108805a | 0 | 2 |
| 1 | 0x1088063 | 0x108806a | 1 | 2 |
| 2 | 0x1088073 | 0x1088073 | 1 | 1 |
| 3 | 0x108806c | 0x1088071 | 1 | 1 |
| 4 | 0x108805c | 0x1088061 | 1 | 1 |
| 5 | 0x1088075 | 0x1088076 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `puVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088080, 8) |
| call_arg | callee: (ram, 0x1088090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088050["FUN_01088050"]
    FUN_01088030_caller["FUN_01088030"]
    FUN_01088030_caller --> FUN_01088050
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_01088050
    FUN_01088080_callee["FUN_01088080"]
    FUN_01088050 -->|"call"| FUN_01088080_callee
    FUN_01088090_callee["FUN_01088090"]
    FUN_01088050 -->|"call"| FUN_01088090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088030` | `—` | `0x1088030` |
| `FUN_01088250` | `—` | `0x1088250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088080` | `—` | `0x1088080` | `0x1088053` | No | No |  |
| `FUN_01088090` | `—` | `0x1088090` | `0x1088063` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088034` | FUN_01088030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108832d` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
