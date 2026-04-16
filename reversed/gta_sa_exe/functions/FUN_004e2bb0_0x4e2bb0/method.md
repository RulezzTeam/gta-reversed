# Function: `FUN_004e2bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2bb0` |
| **Signature** | `undefined FUN_004e2bb0(void)` |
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
    BB0["Block 0\n0x4e2bb0\n0x4e2bb2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2bb0 | 0x4e2bb2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406864, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e2bb0["FUN_004e2bb0"]
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_004e2bb0
    FUN_0061d400_caller["FUN_0061d400"]
    FUN_0061d400_caller --> FUN_004e2bb0
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_004e2bb0
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004e2bb0
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_004e2bb0
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_004e2bb0
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_004e2bb0
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004e2bb0
    FUN_00630100_caller["FUN_00630100"]
    FUN_00630100_caller --> FUN_004e2bb0
    FUN_00406864_callee["FUN_00406864"]
    FUN_004e2bb0 -->|"call"| FUN_00406864_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_0061d400` | `—` | `0x61d400` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_005e5380` | `—` | `0x5e5380` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_00630100` | `—` | `0x630100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406864` | `—` | `0x406864` | `0x4e2bb2` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ede9f` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5ab4` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5b46` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5d7b` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5e56` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e57de` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3ada` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d3c3` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc72` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ccb5` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cdb3` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cdec` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ce67` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ce9f` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d5cd` | FUN_0061d400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629e3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629e74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cbca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68adfd` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aee1` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68af38` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68af89` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68afd6` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630191` | FUN_00630100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ce9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d107` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648b2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
