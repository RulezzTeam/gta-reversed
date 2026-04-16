# Function: `FUN_00470000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470000` |
| **Signature** | `undefined FUN_00470000(void)` |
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
    BB0["Block 0\n0x470000\n0x47000d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470000 | 0x47000d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822130, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00470000["FUN_00470000"]
    FUN_005bd830_caller["FUN_005bd830"]
    FUN_005bd830_caller --> FUN_00470000
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_00470000
    FUN_00822130_callee["FUN_00822130"]
    FUN_00470000 -->|"call"| FUN_00822130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x470008` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bdd49` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd78` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdda7` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bddd6` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde05` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde34` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde63` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde92` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdec1` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdef0` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf1f` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf4e` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf7d` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdfac` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdfdb` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be00a` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be039` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be068` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5cf5` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
