# Function: `FUN_0113dc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113dc50` |
| **Signature** | `undefined FUN_0113dc50(void)` |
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
    BB0["Block 0\n0x113dc50\n0x113e42a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113dc50 | 0x113e42a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |
| call_arg | callee: (ram, 0x113e430, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0113dc50["FUN_0113dc50"]
    FUN_0113da70_caller["FUN_0113da70"]
    FUN_0113da70_caller --> FUN_0113dc50
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
    FUN_0113e430_callee["FUN_0113e430"]
    FUN_0113dc50 -->|"call"| FUN_0113e430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113da70` | `—` | `0x113da70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dc6b` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dc84` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dc9d` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dcb6` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dccf` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dce8` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dd01` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dd1a` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dd33` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dd4c` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dd65` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dd7e` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dd97` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113ddb0` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113ddc9` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dde2` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113ddfb` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113de14` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113de2d` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113de46` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113de5f` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113de78` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113de91` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113deaa` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dec3` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dedc` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113def5` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113df0e` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113df27` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113df40` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113df59` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113df72` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113df8b` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dfa4` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dfbd` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dfd6` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113dfef` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e008` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e021` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e03a` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e053` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e06c` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e085` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e09e` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e0b7` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e0d0` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e0e9` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e102` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e11b` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e134` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e14d` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e166` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e17f` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e198` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e1b1` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e1ca` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e1e3` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e1fc` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e215` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e22e` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e247` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e260` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e279` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e292` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e2ab` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e2c4` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e2dd` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e2f6` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e30f` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e328` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e341` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e35a` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e373` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e38c` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e3a5` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e3be` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e3d7` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e3f0` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e409` | No | No |  |
| `FUN_0113e430` | `—` | `0x113e430` | `0x113e422` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113dc2e` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
