# Function: `FUN_00cbf3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf3a0` |
| **Signature** | `undefined FUN_00cbf3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcbf3a0\n0xcbf3b8"]
    BB1["Block 1\n0xcbf4ca\n0xcbf4dc"]
    BB2["Block 2\n0xcbf3be\n0xcbf3e7"]
    BB3["Block 3\n0xcbf3ed\n0xcbf3f1"]
    BB4["Block 4\n0xcbf419\n0xcbf41d"]
    BB5["Block 5\n0xcbf44e\n0xcbf452"]
    BB6["Block 6\n0xcbf454\n0xcbf475"]
    BB7["Block 7\n0xcbf41f\n0xcbf44c"]
    BB8["Block 8\n0xcbf3f3\n0xcbf417"]
    BB9["Block 9\n0xcbf478\n0xcbf481"]
    BB10["Block 10\n0xcbf489\n0xcbf4c8"]
    BB11["Block 11\n0xcbf4df\n0xcbf4e9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf3a0 | 0xcbf3b8 | 0 | 2 |
| 1 | 0xcbf4ca | 0xcbf4dc | 1 | 1 |
| 2 | 0xcbf3be | 0xcbf3e7 | 1 | 2 |
| 3 | 0xcbf3ed | 0xcbf3f1 | 1 | 2 |
| 4 | 0xcbf419 | 0xcbf41d | 1 | 2 |
| 5 | 0xcbf44e | 0xcbf452 | 1 | 2 |
| 6 | 0xcbf454 | 0xcbf475 | 1 | 1 |
| 7 | 0xcbf41f | 0xcbf44c | 1 | 1 |
| 8 | 0xcbf3f3 | 0xcbf417 | 1 | 1 |
| 9 | 0xcbf478 | 0xcbf481 | 4 | 1 |
| 10 | 0xcbf489 | 0xcbf4c8 | 2 | 1 |
| 11 | 0xcbf4df | 0xcbf4e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 19 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 6 |
| `puVar4` | local | 16 |
| `uStack_c` | local | 3 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcbee90, 8) |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0x130184c, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x130184c, 4) |
| call_arg | callee: (ram, 0xcbee60, 8) |
| call_arg | callee: (ram, 0xcbf4f0, 8) |
| call_arg | callee: (ram, 0x130184c, 4) |
| call_arg | callee: (ram, 0xcbee60, 8) |
| call_arg | callee: (ram, 0x130184c, 4) |
| call_arg | callee: (ram, 0xcbee60, 8) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| call_arg | callee: (ram, 0x130184c, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf3a0["FUN_00cbf3a0"]
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbf3a0 -->|"call"| FUN_00cbee90_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    FUN_00cbee60_callee["FUN_00cbee60"]
    FUN_00cbf3a0 -->|"call"| FUN_00cbee60_callee
    FUN_00cbf4f0_callee["FUN_00cbf4f0"]
    FUN_00cbf3a0 -->|"call"| FUN_00cbf4f0_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    FUN_00cbee60_callee["FUN_00cbee60"]
    FUN_00cbf3a0 -->|"call"| FUN_00cbee60_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    FUN_00cbee60_callee["FUN_00cbee60"]
    FUN_00cbf3a0 -->|"call"| FUN_00cbee60_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf3a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbf3ae` | No | No |  |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbf3c3` | Yes | No |  |
| `(ram, 0x130184c, 4)` | `—` | `(ram, 0x130184c, 4)` | `0xcbf3d1` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbf3da` | Yes | No |  |
| `(ram, 0x130184c, 4)` | `—` | `(ram, 0x130184c, 4)` | `0xcbf3ff` | Yes | No |  |
| `FUN_00cbee60` | `—` | `0xcbee60` | `0xcbf40c` | No | No |  |
| `FUN_00cbf4f0` | `—` | `0xcbf4f0` | `0xcbf427` | No | No |  |
| `(ram, 0x130184c, 4)` | `—` | `(ram, 0x130184c, 4)` | `0xcbf434` | Yes | No |  |
| `FUN_00cbee60` | `—` | `0xcbee60` | `0xcbf441` | No | No |  |
| `(ram, 0x130184c, 4)` | `—` | `(ram, 0x130184c, 4)` | `0xcbf460` | Yes | No |  |
| `FUN_00cbee60` | `—` | `0xcbee60` | `0xcbf46d` | No | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbf478` | Yes | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbf48e` | Yes | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbf4c2` | Yes | No |  |
| `(ram, 0x130184c, 4)` | `—` | `(ram, 0x130184c, 4)` | `0xcbf4d6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbea4c` | FUN_00cbe630 | — | DATA | No | Yes |
