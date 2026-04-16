# Function: `FUN_0073aeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73aeb0` |
| **Signature** | `undefined FUN_0073aeb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73aeb0\n0x73aeb8"]
    BB1["Block 1\n0x73aeba\n0x73aec0"]
    BB2["Block 2\n0x73aed0\n0x73aed4"]
    BB3["Block 3\n0x73aec2\n0x73aece"]
    BB4["Block 4\n0x73aed5\n0x73aee6"]
    BB5["Block 5\n0x73aeef\n0x73aeef"]
    BB6["Block 6\n0x73aef2\n0x73aef3"]
    BB7["Block 7\n0x73aee8\n0x73aeec"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73aeb0 | 0x73aeb8 | 0 | 2 |
| 1 | 0x73aeba | 0x73aec0 | 1 | 2 |
| 2 | 0x73aed0 | 0x73aed4 | 1 | 1 |
| 3 | 0x73aec2 | 0x73aece | 1 | 1 |
| 4 | 0x73aed5 | 0x73aee6 | 2 | 2 |
| 5 | 0x73aeef | 0x73aeef | 1 | 1 |
| 6 | 0x73aef2 | 0x73aef3 | 2 | 0 |
| 7 | 0x73aee8 | 0x73aeec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073aeb0["FUN_0073aeb0"]
    FUN_005e6080_caller["FUN_005e6080"]
    FUN_005e6080_caller --> FUN_0073aeb0
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_0073aeb0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_0073aeb0
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_0073aeb0 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073aeb0 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e6080` | `—` | `0x5e6080` |
| `FUN_0073db40` | `—` | `0x73db40` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x73aec5` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73aed5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e60ed` | FUN_005e6080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dea9` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b0b` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
