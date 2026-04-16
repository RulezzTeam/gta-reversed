# Function: `FUN_005bf9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf9d0` |
| **Signature** | `undefined FUN_005bf9d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf9d0\n0x5bf9f5"]
    BB1["Block 1\n0x5bfa00\n0x5bfa7a"]
    BB2["Block 2\n0x5bf400\n0x5bfa84"]
    BB3["Block 3\n0x5bf420\n0x5bf42b"]
    BB4["Block 4\n0x5bf42d\n0x5bf431"]
    BB5["Block 5\n0x5bf436\n0x5bf441"]
    BB6["Block 6\n0x5bf443\n0x5bf44c"]
    BB7["Block 7\n0x5bf450\n0x5bf45b"]
    BB8["Block 8\n0x5bf45d\n0x5bf461"]
    BB9["Block 9\n0x5bf466\n0x5bf471"]
    BB10["Block 10\n0x5bf473\n0x5bf49d"]
    BB11["Block 11\n0x5bf4a0\n0x5bf4af"]
    BB12["Block 12\n0x5bf4b1\n0x5bf4ba"]
    BB13["Block 13\n0x5bf4c0\n0x5bf4cb"]
    BB14["Block 14\n0x5bf4cd\n0x5bf4f2"]
    BB15["Block 15\n0x5bf4f7\n0x5bf506"]
    BB16["Block 16\n0x5bf508\n0x5bf50c"]
    BB17["Block 17\n0x5bf511\n0x5bf51c"]
    BB18["Block 18\n0x5bf51e\n0x5bf543"]
    BB19["Block 19\n0x5bf548\n0x5bf557"]
    BB20["Block 20\n0x5bf559\n0x5bf55d"]
    BB21["Block 21\n0x5bf562\n0x5bf56d"]
    BB22["Block 22\n0x5bf56f\n0x5bf599"]
    BB23["Block 23\n0x5bf5a0\n0x5bf5af"]
    BB24["Block 24\n0x5bf5b1\n0x5bf5ba"]
    BB25["Block 25\n0x5bf5c0\n0x5bf5cb"]
    BB26["Block 26\n0x5bf5cd\n0x5bf5f2"]
    BB27["Block 27\n0x5bf5f7\n0x5bf606"]
    BB28["Block 28\n0x5bf608\n0x5bf6a3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf9d0 | 0x5bf9f5 | 0 | 1 |
| 1 | 0x5bfa00 | 0x5bfa7a | 2 | 2 |
| 2 | 0x5bf400 | 0x5bfa84 | 1 | 1 |
| 3 | 0x5bf420 | 0x5bf42b | 2 | 2 |
| 4 | 0x5bf42d | 0x5bf431 | 1 | 1 |
| 5 | 0x5bf436 | 0x5bf441 | 2 | 2 |
| 6 | 0x5bf443 | 0x5bf44c | 1 | 1 |
| 7 | 0x5bf450 | 0x5bf45b | 2 | 2 |
| 8 | 0x5bf45d | 0x5bf461 | 1 | 1 |
| 9 | 0x5bf466 | 0x5bf471 | 2 | 2 |
| 10 | 0x5bf473 | 0x5bf49d | 1 | 1 |
| 11 | 0x5bf4a0 | 0x5bf4af | 2 | 2 |
| 12 | 0x5bf4b1 | 0x5bf4ba | 1 | 1 |
| 13 | 0x5bf4c0 | 0x5bf4cb | 2 | 2 |
| 14 | 0x5bf4cd | 0x5bf4f2 | 1 | 1 |
| 15 | 0x5bf4f7 | 0x5bf506 | 2 | 2 |
| 16 | 0x5bf508 | 0x5bf50c | 1 | 1 |
| 17 | 0x5bf511 | 0x5bf51c | 2 | 2 |
| 18 | 0x5bf51e | 0x5bf543 | 1 | 1 |
| 19 | 0x5bf548 | 0x5bf557 | 2 | 2 |
| 20 | 0x5bf559 | 0x5bf55d | 1 | 1 |
| 21 | 0x5bf562 | 0x5bf56d | 2 | 2 |
| 22 | 0x5bf56f | 0x5bf599 | 1 | 1 |
| 23 | 0x5bf5a0 | 0x5bf5af | 2 | 2 |
| 24 | 0x5bf5b1 | 0x5bf5ba | 1 | 1 |
| 25 | 0x5bf5c0 | 0x5bf5cb | 2 | 2 |
| 26 | 0x5bf5cd | 0x5bf5f2 | 1 | 1 |
| 27 | 0x5bf5f7 | 0x5bf606 | 2 | 2 |
| 28 | 0x5bf608 | 0x5bf6a3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 42 |
| `iVar2` | local | 11 |
| `iVar3` | local | 15 |
| `uStack_14` | local | 51 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x600840, 8) |
| call_arg | callee: (ram, 0x607a70, 8) |
| call_arg | callee: (ram, 0x6040c0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6076b0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6076b0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6076b0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6076b0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| call_arg | callee: (ram, 0x6076b0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| call_arg | callee: (ram, 0x607d30, 8) |
| call_arg | callee: (ram, 0x607d30, 8) |
| call_arg | callee: (ram, 0x607d30, 8) |
| call_arg | callee: (ram, 0x607d30, 8) |
| call_arg | callee: (ram, 0x607d30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bf9d0["FUN_005bf9d0"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_005bf9d0
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_005bf9d0 -->|"call"| FUN_004684f0_callee
    FUN_00600840_callee["FUN_00600840"]
    FUN_005bf9d0 -->|"call"| FUN_00600840_callee
    FUN_00607a70_callee["FUN_00607a70"]
    FUN_005bf9d0 -->|"call"| FUN_00607a70_callee
    FUN_006040c0_callee["FUN_006040c0"]
    FUN_005bf9d0 -->|"call"| FUN_006040c0_callee
    FUN_00600530_callee["FUN_00600530"]
    FUN_005bf9d0 -->|"call"| FUN_00600530_callee
    FUN_00600530_callee["FUN_00600530"]
    FUN_005bf9d0 -->|"call"| FUN_00600530_callee
    FUN_006076b0_callee["FUN_006076b0"]
    FUN_005bf9d0 -->|"call"| FUN_006076b0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_005bf9d0 -->|"call"| FUN_004684f0_callee
    FUN_006006b0_callee["FUN_006006b0"]
    FUN_005bf9d0 -->|"call"| FUN_006006b0_callee
    FUN_00600530_callee["FUN_00600530"]
    FUN_005bf9d0 -->|"call"| FUN_00600530_callee
    FUN_006076b0_callee["FUN_006076b0"]
    FUN_005bf9d0 -->|"call"| FUN_006076b0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_005bf9d0 -->|"call"| FUN_004684f0_callee
    FUN_006006b0_callee["FUN_006006b0"]
    FUN_005bf9d0 -->|"call"| FUN_006006b0_callee
    FUN_00600530_callee["FUN_00600530"]
    FUN_005bf9d0 -->|"call"| FUN_00600530_callee
    FUN_006076b0_callee["FUN_006076b0"]
    FUN_005bf9d0 -->|"call"| FUN_006076b0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_005bf9d0 -->|"call"| FUN_004684f0_callee
    FUN_006006b0_callee["FUN_006006b0"]
    FUN_005bf9d0 -->|"call"| FUN_006006b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x5bf409` | No | No |  |
| `FUN_00600840` | `—` | `0x600840` | `0x5bf410` | No | No |  |
| `FUN_00607a70` | `—` | `0x607a70` | `0x5bf421` | No | No |  |
| `FUN_006040c0` | `—` | `0x6040c0` | `0x5bf438` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x5bf452` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x5bf468` | No | No |  |
| `FUN_006076b0` | `—` | `0x6076b0` | `0x5bf47d` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x5bf485` | No | No |  |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x5bf4a6` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x5bf4c2` | No | No |  |
| `FUN_006076b0` | `—` | `0x6076b0` | `0x5bf4d7` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x5bf4df` | No | No |  |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x5bf4fd` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x5bf513` | No | No |  |
| `FUN_006076b0` | `—` | `0x6076b0` | `0x5bf528` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x5bf530` | No | No |  |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x5bf54e` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x5bf564` | No | No |  |
| `FUN_006076b0` | `—` | `0x6076b0` | `0x5bf579` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x5bf581` | No | No |  |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x5bf5a6` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x5bf5c2` | No | No |  |
| `FUN_006076b0` | `—` | `0x6076b0` | `0x5bf5d7` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x5bf5df` | No | No |  |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x5bf5fd` | No | No |  |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf611` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf61f` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf62d` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf63b` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf649` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf657` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf668` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf676` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf684` | No | Yes | FUN_0040168c |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x5bf692` | No | Yes | FUN_0040168c |
| `operator_new` | `—` | `0x821195` | `0x5bf9d8` | No | Yes | operator_new |
| `FUN_005bb890` | `—` | `0x5bb890` | `0x5bfa7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfadb` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
