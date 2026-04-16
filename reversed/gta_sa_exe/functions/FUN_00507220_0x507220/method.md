# Function: `FUN_00507220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507220` |
| **Signature** | `undefined FUN_00507220(void)` |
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
    BB0["Block 0\n0x507220\n0x507230"]
    BB1["Block 1\n0x507232\n0x50723e"]
    BB2["Block 2\n0x50723e\n0x50723e"]
    BB3["Block 3\n0x507240\n0x50726b"]
    BB4["Block 4\n0x50726d\n0x50726d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507220 | 0x507230 | 0 | 2 |
| 1 | 0x507232 | 0x50723e | 1 | 1 |
| 2 | 0x50723e | 0x50723e | 2 | 2 |
| 3 | 0x507240 | 0x50726b | 1 | 1 |
| 4 | 0x50726d | 0x50726d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6cc0, 8) |
| call_arg | callee: (ram, 0x4d6cf0, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4d76c0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4d6cf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507220["FUN_00507220"]
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_00507220
    FUN_004eb3c0_caller["FUN_004eb3c0"]
    FUN_004eb3c0_caller --> FUN_00507220
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_00507220
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_00507220
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_00507220
    FUN_004d6cc0_callee["FUN_004d6cc0"]
    FUN_00507220 -->|"call"| FUN_004d6cc0_callee
    FUN_004d6cf0_callee["FUN_004d6cf0"]
    FUN_00507220 -->|"call"| FUN_004d6cf0_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507220 -->|"call"| FUN_004d8f60_callee
    FUN_004d76c0_callee["FUN_004d76c0"]
    FUN_00507220 -->|"call"| FUN_004d76c0_callee
    FUN_004d9870_callee["FUN_004d9870"]
    FUN_00507220 -->|"call"| FUN_004d9870_callee
    FUN_004d6cf0_callee["FUN_004d6cf0"]
    FUN_00507220 -->|"call"| FUN_004d6cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6cc0` | `—` | `0x4d6cc0` | `0x507225` | No | No |  |
| `FUN_004d6cf0` | `—` | `0x4d6cf0` | `0x507237` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x507245` | No | No |  |
| `FUN_004d76c0` | `—` | `0x4d76c0` | `0x507250` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x50725a` | No | No |  |
| `FUN_004d6cf0` | `—` | `0x4d6cf0` | `0x507264` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507ce3` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb474` | FUN_004eb3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b14` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ed0` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507fd7` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ac15c` | — | FUN_00507220 | — | DATA | Yes | Yes |
