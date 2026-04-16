# Function: `FUN_005cc1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc1f0` |
| **Signature** | `undefined FUN_005cc1f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc1f0\n0x5cc202"]
    BB1["Block 1\n0x5cc204\n0x5cc20d"]
    BB2["Block 2\n0x5cc20f\n0x5cc211"]
    BB3["Block 3\n0x5cc214\n0x5cc21f"]
    BB4["Block 4\n0x5cc221\n0x5cc22a"]
    BB5["Block 5\n0x5cc233\n0x5cc238"]
    BB6["Block 6\n0x5cc23c\n0x5cc24b"]
    BB7["Block 7\n0x5cc24d\n0x5cc252"]
    BB8["Block 8\n0x5cc254\n0x5cc274"]
    BB9["Block 9\n0x5cc277\n0x5cc288"]
    BB10["Block 10\n0x5cc22c\n0x5cc232"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc1f0 | 0x5cc202 | 0 | 2 |
| 1 | 0x5cc204 | 0x5cc20d | 1 | 2 |
| 2 | 0x5cc20f | 0x5cc211 | 1 | 1 |
| 3 | 0x5cc214 | 0x5cc21f | 2 | 2 |
| 4 | 0x5cc221 | 0x5cc22a | 1 | 2 |
| 5 | 0x5cc233 | 0x5cc238 | 1 | 1 |
| 6 | 0x5cc23c | 0x5cc24b | 2 | 2 |
| 7 | 0x5cc24d | 0x5cc252 | 1 | 2 |
| 8 | 0x5cc254 | 0x5cc274 | 2 | 1 |
| 9 | 0x5cc277 | 0x5cc288 | 2 | 0 |
| 10 | 0x5cc22c | 0x5cc232 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `pbVar4` | local | 6 |
| `puVar2` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc1f0["FUN_005cc1f0"]
    None_callee[""]
    FUN_005cc1f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc1f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc1f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc205` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc222` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc26e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc2b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
