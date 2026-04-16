# Function: `thunk_FUN_005733ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5733e0` |
| **Signature** | `undefined thunk_FUN_005733ea(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005733ea` @ `0x5733ea` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5733e5\n0x5733e5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5733e5 | 0x5733e5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4016c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005733ea["thunk_FUN_005733ea"]
    FUN_0057d8d0_caller["FUN_0057d8d0"]
    FUN_0057d8d0_caller --> thunk_FUN_005733ea
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> thunk_FUN_005733ea
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> thunk_FUN_005733ea
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> thunk_FUN_005733ea
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> thunk_FUN_005733ea
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> thunk_FUN_005733ea
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> thunk_FUN_005733ea
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    thunk_FUN_005733ea -->|"call"| thunk_FUN_005733ea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d8d0` | `—` | `0x57d8d0` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_0057b750` | `—` | `0x57b750` |
| `FUN_0057f300` | `—` | `0x57f300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005733ea` | `—` | `0x4016c4` | `0x5733e5` | No | Yes | FUN_005733ea |

## Reference Graph

**Incoming:** 80 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x577cb7` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577cd0` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577d6f` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577d99` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577dab` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577fa6` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578031` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578052` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5780e1` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5788df` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5788fb` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e7a7` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ea6c` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ea93` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb28` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb47` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ebbe` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e26e` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e3a5` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bfb0` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bfcf` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c052` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c07e` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c0e4` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c146` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c174` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c1da` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a489` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a4b1` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a4fa` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a583` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a598` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a5ad` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d957` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d9b0` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f6ad` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f72a` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f783` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f7c2` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f818` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f83c` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f8e1` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f906` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa32` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa51` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fac8` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fb23` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fb60` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fb70` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fb99` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fc27` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fc4c` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fce3` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fd56` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b7f9` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b85c` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b885` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b89f` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b8c7` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b921` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a928` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a983` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a995` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a9ce` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab23` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab7e` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab90` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57abc9` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ad60` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57adbb` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57adcd` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ae06` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57af43` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57af9e` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57afb0` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57afe9` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b177` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b1d2` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b1e4` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b219` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
