# Function: `FUN_006e2d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2d50` |
| **Signature** | `undefined FUN_006e2d50(void)` |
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
    BB0["Block 0\n0x6e2d50\n0x6e2d56"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2d50 | 0x6e2d56 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e2a50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e2d50["FUN_006e2d50"]
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006e2d50
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_006e2d50
    FUN_006c6520_caller["FUN_006c6520"]
    FUN_006c6520_caller --> FUN_006e2d50
    FUN_004998a0_caller["FUN_004998a0"]
    FUN_004998a0_caller --> FUN_006e2d50
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_006e2d50
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006e2d50
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_006e2d50
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006e2d50
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006e2d50
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006e2d50
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_006e2d50
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> FUN_006e2d50
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_006e2d50
    FUN_006e2a50_callee["FUN_006e2a50"]
    FUN_006e2d50 -->|"call"| FUN_006e2a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_006c6520` | `—` | `0x6c6520` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_00421446` | `—` | `0x421446` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0043a570` | `—` | `0x43a570` |
| `FUN_004619c7` | `—` | `0x4619c7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e2a50` | `—` | `0x6e2a50` | `0x6e2d56` | No | No |  |

## Reference Graph

**Incoming:** 62 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4216c3` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a5c7` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a307` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480ad` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ab3f` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ab73` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ab9e` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4621f4` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3920` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f39b2` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f39f2` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3a2b` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7619` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42147a` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4214b8` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4214f6` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421537` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421591` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4215cf` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42160d` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42164b` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421689` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f378a` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f37bd` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f37f0` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f381f` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3852` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3888` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f38cc` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f38f8` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61352c` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a187` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a1b7` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a1e7` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a217` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a247` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a279` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a2b5` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a2de` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f0b` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f3b` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f6f` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fa3` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fd7` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44800e` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448053` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448080` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4998d5` | FUN_004998a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431fb3` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484ec5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484d59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484d8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484dbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484df2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6547` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c656f` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd3a4` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd6b3` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b8e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | — | FUN_006e2d50 | — | READ | Yes | Yes |
