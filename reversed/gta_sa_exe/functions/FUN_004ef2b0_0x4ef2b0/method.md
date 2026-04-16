# Function: `FUN_004ef2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef2b0` |
| **Signature** | `undefined FUN_004ef2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef2b0\n0x4ef2b6"]
    BB1["Block 1\n0x4ef2c4\n0x4ef2ce"]
    BB2["Block 2\n0x4ef2b8\n0x4ef2c1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef2b0 | 0x4ef2b6 | 0 | 2 |
| 1 | 0x4ef2c4 | 0x4ef2ce | 1 | 0 |
| 2 | 0x4ef2b8 | 0x4ef2c1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef2b0["FUN_004ef2b0"]
    FUN_004ec270_caller["FUN_004ec270"]
    FUN_004ec270_caller --> FUN_004ef2b0
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004ef2b0
    FUN_005003a0_caller["FUN_005003a0"]
    FUN_005003a0_caller --> FUN_004ef2b0
    FUN_004fae20_caller["FUN_004fae20"]
    FUN_004fae20_caller --> FUN_004ef2b0
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004ef2b0
    FUN_004f55c0_caller["FUN_004f55c0"]
    FUN_004f55c0_caller --> FUN_004ef2b0
    FUN_004ec6d0_caller["FUN_004ec6d0"]
    FUN_004ec6d0_caller --> FUN_004ef2b0
    FUN_004fd0b0_caller["FUN_004fd0b0"]
    FUN_004fd0b0_caller --> FUN_004ef2b0
    FUN_004e1eba_caller["FUN_004e1eba"]
    FUN_004e1eba_caller --> FUN_004ef2b0
    FUN_004f8650_caller["FUN_004f8650"]
    FUN_004f8650_caller --> FUN_004ef2b0
    FUN_004e26a0_caller["FUN_004e26a0"]
    FUN_004e26a0_caller --> FUN_004ef2b0
    FUN_004dc6d0_caller["FUN_004dc6d0"]
    FUN_004dc6d0_caller --> FUN_004ef2b0
    FUN_004fb8c0_caller["FUN_004fb8c0"]
    FUN_004fb8c0_caller --> FUN_004ef2b0
    FUN_00500710_caller["FUN_00500710"]
    FUN_00500710_caller --> FUN_004ef2b0
    FUN_004fb260_caller["FUN_004fb260"]
    FUN_004fb260_caller --> FUN_004ef2b0
    FUN_004f84d0_caller["FUN_004f84d0"]
    FUN_004f84d0_caller --> FUN_004ef2b0
    FUN_004ec550_caller["FUN_004ec550"]
    FUN_004ec550_caller --> FUN_004ef2b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec270` | `—` | `0x4ec270` |
| `FUN_004fca10` | `—` | `0x4fca10` |
| `FUN_005003a0` | `—` | `0x5003a0` |
| `FUN_004fae20` | `—` | `0x4fae20` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004f55c0` | `—` | `0x4f55c0` |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` |
| `FUN_004fd0b0` | `—` | `0x4fd0b0` |
| `FUN_004e1eba` | `—` | `0x4e1eba` |
| `FUN_004f8650` | `—` | `0x4f8650` |
| `FUN_004e26a0` | `—` | `0x4e26a0` |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_004fb260` | `—` | `0x4fb260` |
| `FUN_004f84d0` | `—` | `0x4f84d0` |
| `FUN_004ec550` | `—` | `0x4ec550` |
| `FUN_004f87d0` | `—` | `0x4f87d0` |
| `FUN_004fb070` | `—` | `0x4fb070` |
| `FUN_00500ce0` | `—` | `0x500ce0` |
| `FUN_004e1a40` | `—` | `0x4e1a40` |
| `FUN_00501270` | `—` | `0x501270` |

## Reference Graph

**Incoming:** 62 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fb8ea` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb932` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb95c` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb986` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb9b0` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec686` | FUN_004ec550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec698` | FUN_004ec550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec8c3` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec8d5` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc80e` | FUN_004dc6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1c37` | FUN_004e1a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2154` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2217` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2761` | FUN_004e26a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec445` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec45a` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec469` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec478` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5602` | FUN_004f55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f856f` | FUN_004f84d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86ef` | FUN_004f8650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f886f` | FUN_004f87d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd161` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd18b` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd1b5` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd1df` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd20a` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd22d` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd250` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcbf2` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcc19` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fce0f` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fce36` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5006ca` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5006ed` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500842` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4faf0e` | FUN_004fae20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb041` | FUN_004fae20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb1fd` | FUN_004fb070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb225` | FUN_004fb070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500d9b` | FUN_00500ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb5b3` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5013b1` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbd86` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe8f` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbf03` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbfda` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc15c` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc190` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc1c7` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc232` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc25e` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc30d` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc334` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc35e` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc381` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc42f` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc456` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc86d` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc89a` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc97d` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e760f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
