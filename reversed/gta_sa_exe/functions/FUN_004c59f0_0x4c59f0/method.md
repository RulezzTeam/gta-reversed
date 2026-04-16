# Function: `FUN_004c59f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c59f0` |
| **Signature** | `undefined FUN_004c59f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c59f0\n0x4c5a11"]
    BB1["Block 1\n0x4c5a13\n0x4c5a18"]
    BB2["Block 2\n0x4c5a1b\n0x4c5a1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c59f0 | 0x4c5a11 | 0 | 2 |
| 1 | 0x4c5a13 | 0x4c5a18 | 1 | 1 |
| 2 | 0x4c5a1b | 0x4c5a1c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5940, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c59f0["FUN_004c59f0"]
    FUN_005b57c0_caller["FUN_005b57c0"]
    FUN_005b57c0_caller --> FUN_004c59f0
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_004c59f0 -->|"call"| FUN_004c5940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b57c0` | `—` | `0x5b57c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x4c5a03` | No | No |  |

## Reference Graph

**Incoming:** 160 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b57ca` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b57d9` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b57e8` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b57f7` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5806` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5815` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5824` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5833` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5845` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5854` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5863` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5872` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5881` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5890` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b589f` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58ae` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58c0` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58cf` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58de` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58ed` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58fc` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b590b` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b591a` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5929` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b593b` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b594a` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5959` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5968` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5977` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5986` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5995` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b59a4` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b59b6` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b59c5` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b59d4` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b59e3` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b59f2` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a01` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a10` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a1f` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a31` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a40` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a4f` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a5e` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a6d` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a7c` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a8b` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a9a` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5aac` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5abb` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5aca` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ad9` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ae8` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5af7` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b06` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b15` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b27` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b36` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b45` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b54` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b63` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b72` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b81` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b90` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ba2` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5bb1` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5bc0` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5bcf` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5bde` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5bed` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5bfc` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c0b` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c1d` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c2c` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c3b` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c4a` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c59` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c68` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c77` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c86` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c98` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ca7` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5cb6` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5cc5` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5cd4` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ce3` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5cf2` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d01` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d13` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d22` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d31` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d40` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d4f` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d5e` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d6d` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d7c` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d8e` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d9d` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5dac` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5dbb` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5dca` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5dd9` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5de8` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5df7` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e09` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e18` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e27` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e36` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e45` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e54` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e63` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e72` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e84` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5e93` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ea2` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5eb1` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ec0` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ecf` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ede` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5eed` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5eff` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f0e` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f1d` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f2c` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f3b` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f4a` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f59` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f68` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f7a` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f89` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f98` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5fa7` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5fb6` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5fc5` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5fd4` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5fe3` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ff5` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6004` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6013` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6022` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6031` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6040` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b604f` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b605e` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6070` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b607f` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b608e` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b609d` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b60ac` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b60bb` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b60ca` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b60d9` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b60eb` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b60fa` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6109` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6118` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6127` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6136` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6145` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6154` | FUN_005b57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
