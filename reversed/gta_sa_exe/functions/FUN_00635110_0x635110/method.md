# Function: `FUN_00635110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635110` |
| **Signature** | `undefined FUN_00635110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x635110\n0x635139"]
    BB1["Block 1\n0x63513f\n0x635145"]
    BB2["Block 2\n0x6351e2\n0x6351f4"]
    BB3["Block 3\n0x63514b\n0x635163"]
    BB4["Block 4\n0x63516a\n0x63516a"]
    BB5["Block 5\n0x635165\n0x635168"]
    BB6["Block 6\n0x63516d\n0x63517e"]
    BB7["Block 7\n0x635180\n0x635180"]
    BB8["Block 8\n0x635185\n0x635199"]
    BB9["Block 9\n0x6351cd\n0x6351df"]
    BB10["Block 10\n0x63519b\n0x6351ca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635110 | 0x635139 | 0 | 2 |
| 1 | 0x63513f | 0x635145 | 1 | 2 |
| 2 | 0x6351e2 | 0x6351f4 | 2 | 0 |
| 3 | 0x63514b | 0x635163 | 1 | 2 |
| 4 | 0x63516a | 0x63516a | 1 | 1 |
| 5 | 0x635165 | 0x635168 | 1 | 1 |
| 6 | 0x63516d | 0x63517e | 2 | 2 |
| 7 | 0x635180 | 0x635180 | 1 | 1 |
| 8 | 0x635185 | 0x635199 | 2 | 2 |
| 9 | 0x6351cd | 0x6351df | 1 | 0 |
| 10 | 0x63519b | 0x6351ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `pvVar5` | local | 2 |
| `uStack_4` | local | 5 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67a110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00635110["FUN_00635110"]
    None_callee[""]
    FUN_00635110 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00635110 -->|"call"| FUN_0061a5a0_callee
    FUN_0067a110_callee["FUN_0067a110"]
    FUN_00635110 -->|"call"| FUN_0067a110_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x635131` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x635187` | No | No |  |
| `FUN_0067a110` | `—` | `0x67a110` | `0x6351b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e50c` | — | — | DATA | No | Yes |
