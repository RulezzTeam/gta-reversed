# Function: `thunk_FUN_01563620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443ac0` |
| **Signature** | `undefined thunk_FUN_01563620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563620` @ `0x1563620` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x443ac0\n0x1563627"]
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
| 0 | 0x443ac0 | 0x1563627 | 0 | 2 |
| 1 | 0x1563629 | 0x1563630 | 1 | 2 |
| 2 | 0x1563635 | 0x156363a | 2 | 0 |
| 3 | 0x1563632 | 0x1563634 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563620["thunk_FUN_01563620"]
    FUN_0060fbd0_caller["FUN_0060fbd0"]
    FUN_0060fbd0_caller --> thunk_FUN_01563620
    FUN_00611fc0_caller["FUN_00611fc0"]
    FUN_00611fc0_caller --> thunk_FUN_01563620
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> thunk_FUN_01563620
    FUN_00424ce0_caller["FUN_00424ce0"]
    FUN_00424ce0_caller --> thunk_FUN_01563620
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> thunk_FUN_01563620
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_01563620
    FUN_00562120_caller["FUN_00562120"]
    FUN_00562120_caller --> thunk_FUN_01563620
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060fbd0` | `—` | `0x60fbd0` |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00424ce0` | `—` | `0x424ce0` |
| `FUN_004341c0` | `—` | `0x4341c0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00562120` | `—` | `0x562120` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562167` | FUN_00562120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56218e` | FUN_00562120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fcc2` | FUN_0060fbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6147f5` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b677` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f9d1` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4301c1` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424dee` | FUN_00424ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612045` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563620` | FUN_01563620 | thunk_FUN_01563620 | — | UNCONDITIONAL_JUMP | No | Yes |
