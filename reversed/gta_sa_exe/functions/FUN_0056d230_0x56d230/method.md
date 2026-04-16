# Function: `FUN_0056d230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d230` |
| **Signature** | `undefined FUN_0056d230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d230\n0x56d232"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d230 | 0x56d232 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d230["FUN_0056d230"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_0056d230
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_0056d230
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_0056d230
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_0056d230
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_0056d230
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0056d230
    FUN_00679b80_caller["FUN_00679b80"]
    FUN_00679b80_caller --> FUN_0056d230
    FUN_00630100_caller["FUN_00630100"]
    FUN_00630100_caller --> FUN_0056d230
    FUN_006ae0d0_caller["FUN_006ae0d0"]
    FUN_006ae0d0_caller --> FUN_0056d230
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_0056d230
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0056d230
    FUN_0049eb00_caller["FUN_0049eb00"]
    FUN_0049eb00_caller --> FUN_0056d230
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_0056d230
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_005e5380` | `—` | `0x5e5380` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_00630100` | `—` | `0x630100` |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0049eb00` | `—` | `0x49eb00` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49eb0a` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a5cd` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ede61` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ba81` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e932d` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e544f` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630939` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630df0` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae457` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae73c` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679d73` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9bf0` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db34d` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630172` | FUN_00630100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73634f` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
