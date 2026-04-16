# Function: `FUN_005e61f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e61f0` |
| **Signature** | `undefined FUN_005e61f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5e61f0\n0x5e61fb"]
    BB1["Block 1\n0x5e61fd\n0x5e6210"]
    BB2["Block 2\n0x5e6212\n0x5e6223"]
    BB3["Block 3\n0x5e6228\n0x5e6236"]
    BB4["Block 4\n0x5e6238\n0x5e6238"]
    BB5["Block 5\n0x5e623b\n0x5e6247"]
    BB6["Block 6\n0x5e6249\n0x5e626b"]
    BB7["Block 7\n0x5e6270\n0x5e6272"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e61f0 | 0x5e61fb | 0 | 2 |
| 1 | 0x5e61fd | 0x5e6210 | 1 | 2 |
| 2 | 0x5e6212 | 0x5e6223 | 1 | 1 |
| 3 | 0x5e6228 | 0x5e6236 | 2 | 2 |
| 4 | 0x5e6238 | 0x5e6238 | 1 | 1 |
| 5 | 0x5e623b | 0x5e6247 | 2 | 2 |
| 6 | 0x5e6249 | 0x5e626b | 1 | 1 |
| 7 | 0x5e6270 | 0x5e6272 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e3990, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e5ed0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e61f0["FUN_005e61f0"]
    FUN_005e6530_caller["FUN_005e6530"]
    FUN_005e6530_caller --> FUN_005e61f0
    FUN_005e8be0_caller["FUN_005e8be0"]
    FUN_005e8be0_caller --> FUN_005e61f0
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_005e61f0
    FUN_005e6550_caller["FUN_005e6550"]
    FUN_005e6550_caller --> FUN_005e61f0
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> FUN_005e61f0
    FUN_005e6490_caller["FUN_005e6490"]
    FUN_005e6490_caller --> FUN_005e61f0
    FUN_005e7cc2_caller["FUN_005e7cc2"]
    FUN_005e7cc2_caller --> FUN_005e61f0
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_005e61f0
    FUN_005e6320_caller["FUN_005e6320"]
    FUN_005e6320_caller --> FUN_005e61f0
    FUN_005e7ec0_caller["FUN_005e7ec0"]
    FUN_005e7ec0_caller --> FUN_005e61f0
    FUN_005e6370_caller["FUN_005e6370"]
    FUN_005e6370_caller --> FUN_005e61f0
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_005e61f0
    FUN_005e62b0_caller["FUN_005e62b0"]
    FUN_005e62b0_caller --> FUN_005e61f0
    FUN_005e6280_caller["FUN_005e6280"]
    FUN_005e6280_caller --> FUN_005e61f0
    FUN_005e8ab0_caller["FUN_005e8ab0"]
    FUN_005e8ab0_caller --> FUN_005e61f0
    FUN_005d44b0_caller["FUN_005d44b0"]
    FUN_005d44b0_caller --> FUN_005e61f0
    FUN_0043d7a8_caller["FUN_0043d7a8"]
    FUN_0043d7a8_caller --> FUN_005e61f0
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e61f0 -->|"call"| FUN_00743c60_callee
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_005e61f0 -->|"call"| FUN_005e3990_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e61f0 -->|"call"| FUN_00743c60_callee
    FUN_005e5ed0_callee["FUN_005e5ed0"]
    FUN_005e61f0 -->|"call"| FUN_005e5ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e6530` | `—` | `0x5e6530` |
| `FUN_005e8be0` | `—` | `0x5e8be0` |
| `FUN_0049bf70` | `—` | `0x49bf70` |
| `FUN_005e6550` | `—` | `0x5e6550` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_005e6490` | `—` | `0x5e6490` |
| `FUN_005e7cc2` | `—` | `0x5e7cc2` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_005e6320` | `—` | `0x5e6320` |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` |
| `FUN_005e6370` | `—` | `0x5e6370` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_005e62b0` | `—` | `0x5e62b0` |
| `FUN_005e6280` | `—` | `0x5e6280` |
| `FUN_005e8ab0` | `—` | `0x5e8ab0` |
| `FUN_005d44b0` | `—` | `0x5d44b0` |
| `FUN_0043d7a8` | `—` | `0x43d7a8` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6215` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x5e6223` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e625d` | No | No |  |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` | `0x5e626b` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e635f` | FUN_005e6320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6298` | FUN_005e6280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e64cf` | FUN_005e6490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6458` | FUN_005e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46181a` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e43` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7fe7` | FUN_005e7ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d45c3` | FUN_005d44b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e656f` | FUN_005e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c2e` | FUN_005e8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c57` | FUN_005e8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c77` | FUN_005e8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6127fd` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612986` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8b33` | FUN_005e8ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8b72` | FUN_005e8ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8bb1` | FUN_005e8ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6549` | FUN_005e6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c258` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628959` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628967` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626744` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e62f9` | FUN_005e62b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d369` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d4fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d543` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d5d9` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d9a9` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
