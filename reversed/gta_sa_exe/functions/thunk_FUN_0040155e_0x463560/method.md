# Function: `thunk_FUN_0040155e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463560` |
| **Signature** | `undefined thunk_FUN_0040155e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040155e` @ `0x40155e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463561\n0x463561"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463561 | 0x463561 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40155e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040155e["thunk_FUN_0040155e"]
    Unwind_00847dbb_caller["Unwind@00847dbb"]
    Unwind_00847dbb_caller --> thunk_FUN_0040155e
    Unwind_00847e66_caller["Unwind@00847e66"]
    Unwind_00847e66_caller --> thunk_FUN_0040155e
    Unwind_0083e3ab_caller["Unwind@0083e3ab"]
    Unwind_0083e3ab_caller --> thunk_FUN_0040155e
    Unwind_00847dea_caller["Unwind@00847dea"]
    Unwind_00847dea_caller --> thunk_FUN_0040155e
    Unwind_0083e17a_caller["Unwind@0083e17a"]
    Unwind_0083e17a_caller --> thunk_FUN_0040155e
    Unwind_0083e2c8_caller["Unwind@0083e2c8"]
    Unwind_0083e2c8_caller --> thunk_FUN_0040155e
    Unwind_00847e0b_caller["Unwind@00847e0b"]
    Unwind_00847e0b_caller --> thunk_FUN_0040155e
    Unwind_0083e1fb_caller["Unwind@0083e1fb"]
    Unwind_0083e1fb_caller --> thunk_FUN_0040155e
    Unwind_00847d67_caller["Unwind@00847d67"]
    Unwind_00847d67_caller --> thunk_FUN_0040155e
    Unwind_00847e37_caller["Unwind@00847e37"]
    Unwind_00847e37_caller --> thunk_FUN_0040155e
    Unwind_0083e410_caller["Unwind@0083e410"]
    Unwind_0083e410_caller --> thunk_FUN_0040155e
    Unwind_00847d3b_caller["Unwind@00847d3b"]
    Unwind_00847d3b_caller --> thunk_FUN_0040155e
    Unwind_0083e30e_caller["Unwind@0083e30e"]
    Unwind_0083e30e_caller --> thunk_FUN_0040155e
    Unwind_0083e1bf_caller["Unwind@0083e1bf"]
    Unwind_0083e1bf_caller --> thunk_FUN_0040155e
    Unwind_0083e218_caller["Unwind@0083e218"]
    Unwind_0083e218_caller --> thunk_FUN_0040155e
    Unwind_0083e2a8_caller["Unwind@0083e2a8"]
    Unwind_0083e2a8_caller --> thunk_FUN_0040155e
    Unwind_0083e438_caller["Unwind@0083e438"]
    Unwind_0083e438_caller --> thunk_FUN_0040155e
    FUN_0040155e_callee["FUN_0040155e"]
    thunk_FUN_0040155e -->|"call"| FUN_0040155e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00847dbb` | `—` | `0x847dbb` |
| `Unwind@00847e66` | `—` | `0x847e66` |
| `Unwind@0083e3ab` | `—` | `0x83e3ab` |
| `Unwind@00847dea` | `—` | `0x847dea` |
| `Unwind@0083e17a` | `—` | `0x83e17a` |
| `Unwind@0083e2c8` | `—` | `0x83e2c8` |
| `Unwind@00847e0b` | `—` | `0x847e0b` |
| `Unwind@0083e1fb` | `—` | `0x83e1fb` |
| `Unwind@00847d67` | `—` | `0x847d67` |
| `Unwind@00847e37` | `—` | `0x847e37` |
| `Unwind@0083e410` | `—` | `0x83e410` |
| `Unwind@00847d3b` | `—` | `0x847d3b` |
| `Unwind@0083e30e` | `—` | `0x83e30e` |
| `Unwind@0083e1bf` | `—` | `0x83e1bf` |
| `Unwind@0083e218` | `—` | `0x83e218` |
| `Unwind@0083e2a8` | `—` | `0x83e2a8` |
| `Unwind@0083e438` | `—` | `0x83e438` |
| `Unwind@0083e1e8` | `—` | `0x83e1e8` |
| `Unwind@0083e498` | `—` | `0x83e498` |
| `Unwind@0083e378` | `—` | `0x83e378` |
| `Unwind@00847d96` | `—` | `0x847d96` |
| `Unwind@0083e259` | `—` | `0x83e259` |
| `Unwind@0083e109` | `—` | `0x83e109` |
| `Unwind@00847e21` | `—` | `0x847e21` |
| `Unwind@0083e0da` | `—` | `0x83e0da` |
| `Unwind@0083e2e8` | `—` | `0x83e2e8` |
| `Unwind@00847bc3` | `—` | `0x847bc3` |
| `Unwind@0083e358` | `—` | `0x83e358` |
| `Unwind@0083e1a9` | `—` | `0x83e1a9` |
| `Unwind@0083e0c4` | `—` | `0x83e0c4` |
| `Unwind@0083e167` | `—` | `0x83e167` |
| `Unwind@0083e3d8` | `—` | `0x83e3d8` |
| `Unwind@0083e3f8` | `—` | `0x83e3f8` |
| `Unwind@00847d51` | `—` | `0x847d51` |
| `Unwind@0083e278` | `—` | `0x83e278` |
| `Unwind@0083e2fb` | `—` | `0x83e2fb` |
| `Unwind@0083e338` | `—` | `0x83e338` |
| `FUN_004635f0` | `—` | `0x4635f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040155e` | `—` | `0x40155e` | `0x463561` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e0ca` | Unwind@0083e0c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e0e0` | Unwind@0083e0da | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e10f` | Unwind@0083e109 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e1af` | Unwind@0083e1a9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e1c5` | Unwind@0083e1bf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e16d` | Unwind@0083e167 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e180` | Unwind@0083e17a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e1ee` | Unwind@0083e1e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e1fe` | Unwind@0083e1fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e21b` | Unwind@0083e218 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e25c` | Unwind@0083e259 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e27b` | Unwind@0083e278 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e2ab` | Unwind@0083e2a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e2cb` | Unwind@0083e2c8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e2ee` | Unwind@0083e2e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e301` | Unwind@0083e2fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e314` | Unwind@0083e30e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e33b` | Unwind@0083e338 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e35b` | Unwind@0083e358 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e37e` | Unwind@0083e378 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e3b1` | Unwind@0083e3ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e3db` | Unwind@0083e3d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e3fb` | Unwind@0083e3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e413` | Unwind@0083e410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e43e` | Unwind@0083e438 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e49b` | Unwind@0083e498 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847bc9` | Unwind@00847bc3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d41` | Unwind@00847d3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d57` | Unwind@00847d51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d6d` | Unwind@00847d67 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d9c` | Unwind@00847d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847dc1` | Unwind@00847dbb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847df0` | Unwind@00847dea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e11` | Unwind@00847e0b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e27` | Unwind@00847e21 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e3d` | Unwind@00847e37 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e6c` | Unwind@00847e66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4635f3` | FUN_004635f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
