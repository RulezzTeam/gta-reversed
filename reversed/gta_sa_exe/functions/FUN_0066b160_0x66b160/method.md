# Function: `FUN_0066b160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b160` |
| **Signature** | `undefined FUN_0066b160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x66b160\n0x66b172"]
    BB1["Block 1\n0x66b174\n0x66b179"]
    BB2["Block 2\n0x66b17b\n0x66b185"]
    BB3["Block 3\n0x66b1aa\n0x66b1ad"]
    BB4["Block 4\n0x66b187\n0x66b19f"]
    BB5["Block 5\n0x66b1a1\n0x66b1a7"]
    BB6["Block 6\n0x66b1aa\n0x66b1ad"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b160 | 0x66b172 | 0 | 2 |
| 1 | 0x66b174 | 0x66b179 | 1 | 2 |
| 2 | 0x66b17b | 0x66b185 | 1 | 2 |
| 3 | 0x66b1aa | 0x66b1ad | 1 | 0 |
| 4 | 0x66b187 | 0x66b19f | 2 | 2 |
| 5 | 0x66b1a1 | 0x66b1a7 | 1 | 0 |
| 6 | 0x66b1aa | 0x66b1ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562fb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b160["FUN_0066b160"]
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0066b160 -->|"call"| FUN_0056e230_callee
    None_callee[""]
    FUN_0066b160 --->|"indirect"| None_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0066b160 -->|"call"| FUN_0056e230_callee
    FUN_00562fb0_callee["FUN_00562fb0"]
    FUN_0066b160 -->|"call"| FUN_00562fb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x66b165` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66b17d` | Yes | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x66b18e` | No | No |  |
| `FUN_00562fb0` | `—` | `0x562fb0` | `0x66b198` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6747de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674daf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
