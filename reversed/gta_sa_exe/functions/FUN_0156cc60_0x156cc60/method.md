# Function: `FUN_0156cc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156cc60` |
| **Signature** | `undefined FUN_0156cc60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x156cc60\n0x156cc6e"]
    BB1["Block 1\n0x156cc70\n0x156cc78"]
    BB2["Block 2\n0x156cc7a\n0x156cc7c"]
    BB3["Block 3\n0x156cc7e\n0x156cc88"]
    BB4["Block 4\n0x156cc98\n0x156cc9a"]
    BB5["Block 5\n0x156cc8a\n0x156cc92"]
    BB6["Block 6\n0x156cc94\n0x156cc96"]
    BB7["Block 7\n0x156cc9d\n0x156cca6"]
    BB8["Block 8\n0x156cca8\n0x156ccb0"]
    BB9["Block 9\n0x156ccb2\n0x156ccb8"]
    BB10["Block 10\n0x156cce7\n0x156ccfc"]
    BB11["Block 11\n0x156ccfe\n0x156cd06"]
    BB12["Block 12\n0x156cd08\n0x156cd13"]
    BB13["Block 13\n0x156ccba\n0x156ccc4"]
    BB14["Block 14\n0x156cd30\n0x156cd32"]
    BB15["Block 15\n0x156ccc6\n0x156cce5"]
    BB16["Block 16\n0x156cd15\n0x156cd32"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156cc60 | 0x156cc6e | 0 | 1 |
| 1 | 0x156cc70 | 0x156cc78 | 2 | 2 |
| 2 | 0x156cc7a | 0x156cc7c | 1 | 2 |
| 3 | 0x156cc7e | 0x156cc88 | 1 | 2 |
| 4 | 0x156cc98 | 0x156cc9a | 2 | 1 |
| 5 | 0x156cc8a | 0x156cc92 | 1 | 2 |
| 6 | 0x156cc94 | 0x156cc96 | 2 | 1 |
| 7 | 0x156cc9d | 0x156cca6 | 2 | 2 |
| 8 | 0x156cca8 | 0x156ccb0 | 1 | 2 |
| 9 | 0x156ccb2 | 0x156ccb8 | 1 | 2 |
| 10 | 0x156cce7 | 0x156ccfc | 3 | 1 |
| 11 | 0x156ccfe | 0x156cd06 | 2 | 2 |
| 12 | 0x156cd08 | 0x156cd13 | 1 | 1 |
| 13 | 0x156ccba | 0x156ccc4 | 1 | 2 |
| 14 | 0x156cd30 | 0x156cd32 | 1 | 0 |
| 15 | 0x156ccc6 | 0x156cce5 | 1 | 1 |
| 16 | 0x156cd15 | 0x156cd32 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar7` | local | 3 |
| `iVar5` | local | 6 |
| `in_EAX` | local | 7 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar4` | local | 3 |
| `pbVar6` | local | 3 |
| `uStack_10` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | short |
| parameter | param_1 | byte * |
| parameter | param_3 | ushort |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0156cc60["FUN_0156cc60"]
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    FUN_0156cc60 -->|"call"| FUN_00cb73e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156ccf0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447b80` | thunk_FUN_0156cc60 | — | UNCONDITIONAL_JUMP | No | Yes |
