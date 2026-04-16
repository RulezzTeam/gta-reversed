# Function: `FUN_00509ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509ce0` |
| **Signature** | `undefined FUN_00509ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x509ce0\n0x509d36"]
    BB1["Block 1\n0x509d38\n0x509d49"]
    BB2["Block 2\n0x509d4b\n0x509d51"]
    BB3["Block 3\n0x509d5b\n0x509db0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509ce0 | 0x509d36 | 0 | 2 |
| 1 | 0x509d38 | 0x509d49 | 1 | 2 |
| 2 | 0x509d4b | 0x509d51 | 1 | 1 |
| 3 | 0x509d5b | 0x509db0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 2 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00509ce0["FUN_00509ce0"]
    FUN_0051d470_caller["FUN_0051d470"]
    FUN_0051d470_caller --> FUN_00509ce0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_00509ce0
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_00509ce0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00509ce0
    FUN_00517500_caller["FUN_00517500"]
    FUN_00517500_caller --> FUN_00509ce0
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00509ce0
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_00509ce0
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_00509ce0
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00509ce0
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_00509ce0
    FUN_00527d0d_caller["FUN_00527d0d"]
    FUN_00527d0d_caller --> FUN_00509ce0
    FUN_0050f3f0_caller["FUN_0050f3f0"]
    FUN_0050f3f0_caller --> FUN_00509ce0
    FUN_0050f970_caller["FUN_0050f970"]
    FUN_0050f970_caller --> FUN_00509ce0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00509ce0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00509ce0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00509ce0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00509ce0 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051d470` | `—` | `0x51d470` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00517500` | `—` | `0x517500` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_00527d0d` | `—` | `0x527d0d` |
| `FUN_0050f3f0` | `—` | `0x50f3f0` |
| `FUN_0050f970` | `—` | `0x50f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x509d24` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x509d62` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x509d82` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x509d92` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527ec0` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5208f5` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520a12` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520dda` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520e2a` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5211cb` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5211e0` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510506` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524215` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524527` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511e85` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511afe` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522b64` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d502` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5175cf` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a15d` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f849` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f23a` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525ba0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
