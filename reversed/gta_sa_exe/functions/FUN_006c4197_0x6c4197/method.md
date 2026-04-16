# Function: `FUN_006c4197`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4197` |
| **Signature** | `undefined FUN_006c4197(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4197\n0x6c4244"]
    BB1["Block 1\n0x6c4246\n0x6c426b"]
    BB2["Block 2\n0x6c4274\n0x6c4293"]
    BB3["Block 3\n0x6c4298\n0x6c42a1"]
    BB4["Block 4\n0x6c42a3\n0x6c431b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4197 | 0x6c4244 | 0 | 2 |
| 1 | 0x6c4246 | 0x6c426b | 1 | 1 |
| 2 | 0x6c4274 | 0x6c4293 | 2 | 1 |
| 3 | 0x6c4298 | 0x6c42a1 | 2 | 2 |
| 4 | 0x6c42a3 | 0x6c431b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 3 |
| `pvStack_4` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000f8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000104, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000011c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c4197["FUN_006c4197"]
    FUN_00403c98_caller["FUN_00403c98"]
    FUN_00403c98_caller --> FUN_006c4197
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_006c4197 -->|"call"| FUN_006b0a90_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006c4197 -->|"call"| FUN_006c21c0_callee
    _rand_callee["_rand"]
    FUN_006c4197 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403c98` | `—` | `0x403c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x6c41bb` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6c424f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c42e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403caa` | FUN_00403c98 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006c4197 | — | READ | Yes | Yes |
