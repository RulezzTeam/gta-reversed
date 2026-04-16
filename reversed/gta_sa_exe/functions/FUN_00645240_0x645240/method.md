# Function: `FUN_00645240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645240` |
| **Signature** | `undefined FUN_00645240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x645240\n0x645254"]
    BB1["Block 1\n0x645256\n0x64525f"]
    BB2["Block 2\n0x645261\n0x64526d"]
    BB3["Block 3\n0x6452ab\n0x6452b3"]
    BB4["Block 4\n0x64526f\n0x645274"]
    BB5["Block 5\n0x645276\n0x64527e"]
    BB6["Block 6\n0x645280\n0x645289"]
    BB7["Block 7\n0x6452b5\n0x6452ba"]
    BB8["Block 8\n0x64528b\n0x6452a8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645240 | 0x645254 | 0 | 2 |
| 1 | 0x645256 | 0x64525f | 1 | 2 |
| 2 | 0x645261 | 0x64526d | 1 | 2 |
| 3 | 0x6452ab | 0x6452b3 | 1 | 1 |
| 4 | 0x64526f | 0x645274 | 1 | 2 |
| 5 | 0x645276 | 0x64527e | 1 | 2 |
| 6 | 0x645280 | 0x645289 | 1 | 2 |
| 7 | 0x6452b5 | 0x6452ba | 6 | 0 |
| 8 | 0x64528b | 0x6452a8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00645240["FUN_00645240"]
    None_callee[""]
    FUN_00645240 --->|"indirect"| None_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00645240 -->|"call"| FUN_00571b70_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00645240 -->|"call"| FUN_00642fa0_callee
    None_callee[""]
    FUN_00645240 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x645265` | Yes | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x645291` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x64529e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6452b0` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b984` | — | — | DATA | No | Yes |
| `0x85b9bc` | — | — | DATA | No | Yes |
| `0x86e95c` | — | — | DATA | No | Yes |
| `0x86e994` | — | — | DATA | No | Yes |
| `0x86e9cc` | — | — | DATA | No | Yes |
| `0x86ea04` | — | — | DATA | No | Yes |
