# Function: `FUN_01563620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1563620` |
| **Signature** | `undefined FUN_01563620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1563620\n0x1563627"]
    BB1["Block 1\n0x1563629\n0x1563630"]
    BB2["Block 2\n0x1563635\n0x156363a"]
    BB3["Block 3\n0x1563632\n0x1563634"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1563620 | 0x1563627 | 0 | 2 |
| 1 | 0x1563629 | 0x1563630 | 1 | 2 |
| 2 | 0x1563635 | 0x156363a | 2 | 0 |
| 3 | 0x1563632 | 0x1563634 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x443ac0` | thunk_FUN_01563620 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96ab64` | — | FUN_01563620 | — | READ | Yes | Yes |
