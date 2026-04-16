# Function: `FUN_004ef1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef1c0` |
| **Signature** | `undefined FUN_004ef1c0(void)` |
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
    BB0["Block 0\n0x4ef1c0\n0x4ef1c5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef1c0 | 0x4ef1c5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40972c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef1c0["FUN_004ef1c0"]
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004ef1c0
    FUN_00502f8d_caller["FUN_00502f8d"]
    FUN_00502f8d_caller --> FUN_004ef1c0
    FUN_005003a0_caller["FUN_005003a0"]
    FUN_005003a0_caller --> FUN_004ef1c0
    FUN_004fae20_caller["FUN_004fae20"]
    FUN_004fae20_caller --> FUN_004ef1c0
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004ef1c0
    FUN_004f55c0_caller["FUN_004f55c0"]
    FUN_004f55c0_caller --> FUN_004ef1c0
    FUN_004fd0b0_caller["FUN_004fd0b0"]
    FUN_004fd0b0_caller --> FUN_004ef1c0
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_004ef1c0
    FUN_004f8650_caller["FUN_004f8650"]
    FUN_004f8650_caller --> FUN_004ef1c0
    FUN_004fb8c0_caller["FUN_004fb8c0"]
    FUN_004fb8c0_caller --> FUN_004ef1c0
    FUN_005030a0_caller["FUN_005030a0"]
    FUN_005030a0_caller --> FUN_004ef1c0
    FUN_00500710_caller["FUN_00500710"]
    FUN_00500710_caller --> FUN_004ef1c0
    FUN_004fb260_caller["FUN_004fb260"]
    FUN_004fb260_caller --> FUN_004ef1c0
    FUN_004f84d0_caller["FUN_004f84d0"]
    FUN_004f84d0_caller --> FUN_004ef1c0
    FUN_004f87d0_caller["FUN_004f87d0"]
    FUN_004f87d0_caller --> FUN_004ef1c0
    FUN_004fb070_caller["FUN_004fb070"]
    FUN_004fb070_caller --> FUN_004ef1c0
    FUN_00500ce0_caller["FUN_00500ce0"]
    FUN_00500ce0_caller --> FUN_004ef1c0
    FUN_0040972c_callee["FUN_0040972c"]
    FUN_004ef1c0 -->|"call"| FUN_0040972c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fca10` | `—` | `0x4fca10` |
| `FUN_00502f8d` | `—` | `0x502f8d` |
| `FUN_005003a0` | `—` | `0x5003a0` |
| `FUN_004fae20` | `—` | `0x4fae20` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004f55c0` | `—` | `0x4f55c0` |
| `FUN_004fd0b0` | `—` | `0x4fd0b0` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_004f8650` | `—` | `0x4f8650` |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` |
| `FUN_005030a0` | `—` | `0x5030a0` |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_004fb260` | `—` | `0x4fb260` |
| `FUN_004f84d0` | `—` | `0x4f84d0` |
| `FUN_004f87d0` | `—` | `0x4f87d0` |
| `FUN_004fb070` | `—` | `0x4fb070` |
| `FUN_00500ce0` | `—` | `0x500ce0` |
| `FUN_004f2930` | `—` | `0x4f2930` |
| `FUN_00501270` | `—` | `0x501270` |
| `FUN_004e3520` | `—` | `0x4e3520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040972c` | `—` | `0x40972c` | `0x4ef1c5` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fb8f1` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb93d` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb967` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb991` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb9bb` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df8b4` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df99a` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfa3a` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e36ac` | FUN_004e3520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f293d` | FUN_004f2930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5609` | FUN_004f55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f857a` | FUN_004f84d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86fa` | FUN_004f8650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f887a` | FUN_004f87d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd16c` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd196` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd1c0` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd1ea` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd215` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd238` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd25b` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcbfd` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcc24` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fce1a` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fce41` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503054` | FUN_00502f8d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5030b6` | FUN_005030a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f294d` | FUN_004f2930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5006d5` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5006f8` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50084d` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4faf19` | FUN_004fae20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb04c` | FUN_004fae20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb208` | FUN_004fb070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb230` | FUN_004fb070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500da6` | FUN_00500ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb5be` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5013bc` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbd91` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe9a` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbf0e` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbfe5` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc167` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc19b` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc1d2` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc23d` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc269` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc318` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc33f` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc369` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc38c` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc43a` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc461` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc878` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc8a5` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc988` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb73a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
