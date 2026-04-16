# Function: `thunk_FUN_004017fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3940` |
| **Signature** | `undefined thunk_FUN_004017fa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004017fa` @ `0x4017fa` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4017fa\n0x4d3940"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4017fa | 0x4d3940 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3945, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004017fa["thunk_FUN_004017fa"]
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> thunk_FUN_004017fa
    FUN_0061a990_caller["FUN_0061a990"]
    FUN_0061a990_caller --> thunk_FUN_004017fa
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> thunk_FUN_004017fa
    FUN_00627b20_caller["FUN_00627b20"]
    FUN_00627b20_caller --> thunk_FUN_004017fa
    FUN_0061ad10_caller["FUN_0061ad10"]
    FUN_0061ad10_caller --> thunk_FUN_004017fa
    FUN_00631f80_caller["FUN_00631f80"]
    FUN_00631f80_caller --> thunk_FUN_004017fa
    FUN_004d3990_caller["FUN_004d3990"]
    FUN_004d3990_caller --> thunk_FUN_004017fa
    FUN_00692ff0_caller["FUN_00692ff0"]
    FUN_00692ff0_caller --> thunk_FUN_004017fa
    FUN_004ce220_caller["FUN_004ce220"]
    FUN_004ce220_caller --> thunk_FUN_004017fa
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> thunk_FUN_004017fa
    FUN_004ce6e0_caller["FUN_004ce6e0"]
    FUN_004ce6e0_caller --> thunk_FUN_004017fa
    FUN_0061c7f0_caller["FUN_0061c7f0"]
    FUN_0061c7f0_caller --> thunk_FUN_004017fa
    FUN_004d3e50_caller["FUN_004d3e50"]
    FUN_004d3e50_caller --> thunk_FUN_004017fa
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> thunk_FUN_004017fa
    FUN_004d47f0_caller["FUN_004d47f0"]
    FUN_004d47f0_caller --> thunk_FUN_004017fa
    FUN_0062fa60_caller["FUN_0062fa60"]
    FUN_0062fa60_caller --> thunk_FUN_004017fa
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_004017fa
    FUN_004d3945_callee["FUN_004d3945"]
    thunk_FUN_004017fa -->|"call"| FUN_004d3945_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_0061a990` | `—` | `0x61a990` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_0061ad10` | `—` | `0x61ad10` |
| `FUN_00631f80` | `—` | `0x631f80` |
| `FUN_004d3990` | `—` | `0x4d3990` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_004ce220` | `—` | `0x4ce220` |
| `FUN_006098f0` | `—` | `0x6098f0` |
| `FUN_004ce6e0` | `—` | `0x4ce6e0` |
| `FUN_0061c7f0` | `—` | `0x61c7f0` |
| `FUN_004d3e50` | `—` | `0x4d3e50` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_0062fa60` | `—` | `0x62fa60` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00691470` | `—` | `0x691470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3945` | `—` | `0x4d3945` | `0x40180d` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3995` | FUN_004d3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce72a` | FUN_004ce6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d48af` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51b9` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3e57` | FUN_004d3e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce406` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce26a` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631fef` | FUN_00631f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632009` | FUN_00631f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aa5b` | FUN_0061a990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61adbb` | FUN_0061ad10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fac1` | FUN_0062fa60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689b72` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691511` | FUN_00691470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69304b` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c3a4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f052` | FUN_0156f000 | — | READ | No | Yes |
| `0x609ae4` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609b8b` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629af5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c822` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c949` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627b3d` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d05` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4017fa` | FUN_004017fa | thunk_FUN_004017fa | — | UNCONDITIONAL_JUMP | No | Yes |
