# Function: `FUN_0068b7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b7e0` |
| **Signature** | `undefined FUN_0068b7e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x68b7e0\n0x68b81f"]
    BB1["Block 1\n0x68b821\n0x68b832"]
    BB2["Block 2\n0x68b837\n0x68b841"]
    BB3["Block 3\n0x68b843\n0x68b848"]
    BB4["Block 4\n0x68b84d\n0x68b854"]
    BB5["Block 5\n0x68b856\n0x68b861"]
    BB6["Block 6\n0x68b863\n0x68b866"]
    BB7["Block 7\n0x68b868\n0x68b873"]
    BB8["Block 8\n0x68b875\n0x68b87d"]
    BB9["Block 9\n0x68b882\n0x68b897"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68b7e0 | 0x68b81f | 0 | 2 |
| 1 | 0x68b821 | 0x68b832 | 1 | 1 |
| 2 | 0x68b837 | 0x68b841 | 2 | 2 |
| 3 | 0x68b843 | 0x68b848 | 1 | 1 |
| 4 | 0x68b84d | 0x68b854 | 2 | 2 |
| 5 | 0x68b856 | 0x68b861 | 1 | 2 |
| 6 | 0x68b863 | 0x68b866 | 1 | 2 |
| 7 | 0x68b868 | 0x68b873 | 2 | 2 |
| 8 | 0x68b875 | 0x68b87d | 1 | 1 |
| 9 | 0x68b882 | 0x68b897 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5df030, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068b7e0["FUN_0068b7e0"]
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0068b7e0 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0068b7e0 -->|"call"| FUN_004cebc0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068b7e0 -->|"call"| FUN_005df8f0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0068b7e0 -->|"call"| FUN_005effe0_callee
    FUN_005df030_callee["FUN_005df030"]
    FUN_0068b7e0 -->|"call"| FUN_005df030_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_0068b7e0 -->|"call"| FUN_005e4500_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0068b7e0 -->|"call"| FUN_00571b70_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_0068b7e0 -->|"call"| FUN_005e4500_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x68b7f8` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x68b810` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68b818` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x68b832` | No | No |  |
| `FUN_005df030` | `—` | `0x5df030` | `0x68b83a` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x68b848` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x68b87d` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x68b890` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b8f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
