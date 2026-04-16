# Function: `FUN_00707390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707390` |
| **Signature** | `undefined FUN_00707390(void)` |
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
    BB0["Block 0\n0x707390\n0x707393"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707390 | 0x707393 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401384, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707390["FUN_00707390"]
    FUN_0070bda0_caller["FUN_0070bda0"]
    FUN_0070bda0_caller --> FUN_00707390
    FUN_0070c500_caller["FUN_0070c500"]
    FUN_0070c500_caller --> FUN_00707390
    FUN_006c58e0_caller["FUN_006c58e0"]
    FUN_006c58e0_caller --> FUN_00707390
    FUN_00707ca0_caller["FUN_00707ca0"]
    FUN_00707ca0_caller --> FUN_00707390
    FUN_00707fa0_caller["FUN_00707fa0"]
    FUN_00707fa0_caller --> FUN_00707390
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00707390
    FUN_0050f3f0_caller["FUN_0050f3f0"]
    FUN_0050f3f0_caller --> FUN_00707390
    FUN_00707930_caller["FUN_00707930"]
    FUN_00707930_caller --> FUN_00707390
    FUN_00707b40_caller["FUN_00707b40"]
    FUN_00707b40_caller --> FUN_00707390
    FUN_00401384_callee["FUN_00401384"]
    FUN_00707390 -->|"call"| FUN_00401384_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070bda0` | `—` | `0x70bda0` |
| `FUN_0070c500` | `—` | `0x70c500` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_00707ca0` | `—` | `0x707ca0` |
| `FUN_00707fa0` | `—` | `0x707fa0` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_0050f3f0` | `—` | `0x50f3f0` |
| `FUN_00707930` | `—` | `0x707930` |
| `FUN_00707b40` | `—` | `0x707b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401384` | `—` | `0x401384` | `0x707393` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50f8aa` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5362ab` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53644e` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536846` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53694d` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707c84` | FUN_00707b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c3f8` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c43f` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c741` | FUN_0070c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70798a` | FUN_00707930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7079d9` | FUN_00707930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707a28` | FUN_00707930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707a76` | FUN_00707930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707ac5` | FUN_00707930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707b14` | FUN_00707930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708220` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708255` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c64f7` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707f2c` | FUN_00707ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
