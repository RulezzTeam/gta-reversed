# Function: `FUN_005b57c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b57c0` |
| **Signature** | `undefined FUN_005b57c0(void)` |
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
    BB0["Block 0\n0x5b57c0\n0x5b615c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b57c0 | 0x5b615c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |
| call_arg | callee: (ram, 0x4c59f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b57c0["FUN_005b57c0"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b57c0
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
    FUN_004c59f0_callee["FUN_004c59f0"]
    FUN_005b57c0 -->|"call"| FUN_004c59f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b57ca` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b57d9` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b57e8` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b57f7` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5806` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5815` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5824` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5833` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5845` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5854` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5863` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5872` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5881` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5890` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b589f` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b58ae` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b58c0` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b58cf` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b58de` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b58ed` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b58fc` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b590b` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b591a` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5929` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b593b` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b594a` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5959` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5968` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5977` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5986` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5995` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b59a4` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b59b6` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b59c5` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b59d4` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b59e3` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b59f2` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a01` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a10` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a1f` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a31` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a40` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a4f` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a5e` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a6d` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a7c` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a8b` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5a9a` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5aac` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5abb` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5aca` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ad9` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ae8` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5af7` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b06` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b15` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b27` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b36` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b45` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b54` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b63` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b72` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b81` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5b90` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ba2` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5bb1` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5bc0` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5bcf` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5bde` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5bed` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5bfc` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c0b` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c1d` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c2c` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c3b` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c4a` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c59` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c68` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c77` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c86` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5c98` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ca7` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5cb6` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5cc5` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5cd4` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ce3` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5cf2` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d01` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d13` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d22` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d31` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d40` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d4f` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d5e` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d6d` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d7c` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d8e` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5d9d` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5dac` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5dbb` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5dca` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5dd9` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5de8` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5df7` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e09` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e18` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e27` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e36` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e45` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e54` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e63` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e72` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e84` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5e93` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ea2` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5eb1` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ec0` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ecf` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ede` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5eed` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5eff` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f0e` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f1d` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f2c` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f3b` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f4a` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f59` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f68` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f7a` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f89` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5f98` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5fa7` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5fb6` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5fc5` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5fd4` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5fe3` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b5ff5` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6004` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6013` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6022` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6031` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6040` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b604f` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b605e` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6070` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b607f` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b608e` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b609d` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b60ac` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b60bb` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b60ca` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b60d9` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b60eb` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b60fa` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6109` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6118` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6127` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6136` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6145` | No | No |  |
| `FUN_004c59f0` | `—` | `0x4c59f0` | `0x5b6154` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b922f` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cd594` | — | FUN_005b57c0 | — | DATA | Yes | Yes |
