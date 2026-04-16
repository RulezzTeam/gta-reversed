# Function: `thunk_FUN_01562960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407000` |
| **Signature** | `undefined thunk_FUN_01562960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562960` @ `0x1562960` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x407000\n0x156296e"]
    BB1["Block 1\n0x1562970\n0x1562972"]
    BB2["Block 2\n0x1562977\n0x1562979"]
    BB3["Block 3\n0x1562974\n0x1562976"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407000 | 0x156296e | 0 | 2 |
| 1 | 0x1562970 | 0x1562972 | 1 | 2 |
| 2 | 0x1562977 | 0x1562979 | 2 | 0 |
| 3 | 0x1562974 | 0x1562976 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562960["thunk_FUN_01562960"]
    FUN_00554230_caller["FUN_00554230"]
    FUN_00554230_caller --> thunk_FUN_01562960
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00554230` | `—` | `0x554230` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5543ae` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562960` | FUN_01562960 | thunk_FUN_01562960 | — | UNCONDITIONAL_JUMP | No | Yes |
