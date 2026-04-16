# Function: `FUN_006bf430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf430` |
| **Signature** | `undefined FUN_006bf430(void)` |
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
    BB0["Block 0\n0x6bf430\n0x6bf432"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf430 | 0x6bf432 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405895, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006bf430["FUN_006bf430"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006bf430
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006bf430
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006bf430
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_006bf430
    FUN_006bf820_caller["FUN_006bf820"]
    FUN_006bf820_caller --> FUN_006bf430
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006bf430
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006bf430
    FUN_00405895_callee["FUN_00405895"]
    FUN_006bf430 -->|"call"| FUN_00405895_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_006bf820` | `—` | `0x6bf820` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405895` | `—` | `0x405895` | `0x6bf432` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf84b` | FUN_006bf820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421516` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3872` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a264` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447ff8` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b4a` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f7ee` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
