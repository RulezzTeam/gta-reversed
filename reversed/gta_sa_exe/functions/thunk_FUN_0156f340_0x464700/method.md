# Function: `thunk_FUN_0156f340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464700` |
| **Signature** | `undefined thunk_FUN_0156f340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f340` @ `0x156f340` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x464700\n0x156f350"]
    BB1["Block 1\n0x156f3b7\n0x156f3c4"]
    BB2["Block 2\n0x156f352\n0x156f355"]
    BB3["Block 3\n0x156f3c5\n0x156f3ca"]
    BB4["Block 4\n0x156f357\n0x156f376"]
    BB5["Block 5\n0x156f388\n0x156f392"]
    BB6["Block 6\n0x156f3a7\n0x156f3b6"]
    BB7["Block 7\n0x156f394\n0x156f3a6"]
    BB8["Block 8\n0x156f378\n0x156f387"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464700 | 0x156f350 | 0 | 2 |
| 1 | 0x156f3b7 | 0x156f3c4 | 1 | 0 |
| 2 | 0x156f352 | 0x156f355 | 1 | 2 |
| 3 | 0x156f3c5 | 0x156f3ca | 1 | 0 |
| 4 | 0x156f357 | 0x156f376 | 1 | 2 |
| 5 | 0x156f388 | 0x156f392 | 1 | 2 |
| 6 | 0x156f3a7 | 0x156f3b6 | 1 | 0 |
| 7 | 0x156f394 | 0x156f3a6 | 1 | 0 |
| 8 | 0x156f378 | 0x156f387 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 1 |
| `puVar6` | local | 1 |
| `uStack_4` | local | 1 |
| `uVar2` | local | 1 |
| `uVar7` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f340["thunk_FUN_0156f340"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_0156f340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c531` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484c59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484cb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4947cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4947e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494803` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471760` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c286` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c2d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c2f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472090` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f340` | FUN_0156f340 | thunk_FUN_0156f340 | — | UNCONDITIONAL_JUMP | No | Yes |
