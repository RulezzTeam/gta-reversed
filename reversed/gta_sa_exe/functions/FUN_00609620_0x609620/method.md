# Function: `FUN_00609620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609620` |
| **Signature** | `undefined FUN_00609620(void)` |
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
    BB0["Block 0\n0x609620\n0x609629"]
    BB1["Block 1\n0x60962b\n0x60963b"]
    BB2["Block 2\n0x609643\n0x609645"]
    BB3["Block 3\n0x60963d\n0x609642"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609620 | 0x609629 | 0 | 2 |
| 1 | 0x60962b | 0x60963b | 1 | 2 |
| 2 | 0x609643 | 0x609645 | 2 | 0 |
| 3 | 0x60963d | 0x609642 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x544850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609620["FUN_00609620"]
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00609620
    FUN_00544850_callee["FUN_00544850"]
    FUN_00609620 -->|"call"| FUN_00544850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00544850` | `—` | `0x544850` | `0x60962b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58864c` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
