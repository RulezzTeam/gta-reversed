# Function: `FUN_004cad9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cad9d` |
| **Signature** | `undefined FUN_004cad9d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cad9d\n0x4cada6"]
    BB1["Block 1\n0x4cadbd\n0x4cadc6"]
    BB2["Block 2\n0x4caddf\n0x4cadf0"]
    BB3["Block 3\n0x4cadad\n0x4cadb6"]
    BB4["Block 4\n0x4cadcd\n0x4cadd9"]
    BB5["Block 5\n0x4caddb\n0x4cadde"]
    BB6["Block 6\n0x4cadf1\n0x4cadf7"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cad9d | 0x4cada6 | 0 | 3 |
| 1 | 0x4cadbd | 0x4cadc6 | 1 | 4 |
| 2 | 0x4caddf | 0x4cadf0 | 1 | 1 |
| 3 | 0x4cadad | 0x4cadb6 | 1 | 3 |
| 4 | 0x4cadcd | 0x4cadd9 | 2 | 2 |
| 5 | 0x4caddb | 0x4cadde | 4 | 0 |
| 6 | 0x4cadf1 | 0x4cadf7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4caae0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ca5a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cad9d["FUN_004cad9d"]
    FUN_00401ee5_caller["FUN_00401ee5"]
    FUN_00401ee5_caller --> FUN_004cad9d
    FUN_004caae0_callee["FUN_004caae0"]
    FUN_004cad9d -->|"call"| FUN_004caae0_callee
    FUN_004ca5a0_callee["FUN_004ca5a0"]
    FUN_004cad9d -->|"call"| FUN_004ca5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401ee5` | `—` | `0x401ee5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004caae0` | `—` | `0x4caae0` | `0x4cadcf` | No | No |  |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` | `0x4cade8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ef5` | FUN_00401ee5 | — | UNCONDITIONAL_CALL | Yes | Yes |
