# Function: `FUN_0053c900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c900` |
| **Signature** | `undefined FUN_0053c900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53c900\n0x53c980"]
    BB1["Block 1\n0x53c985\n0x53c989"]
    BB2["Block 2\n0x53c98b\n0x53c998"]
    BB3["Block 3\n0x53c99a\n0x53c99e"]
    BB4["Block 4\n0x53c9a0\n0x53c9a0"]
    BB5["Block 5\n0x53c9a2\n0x53c9b5"]
    BB6["Block 6\n0x53c9b7\n0x53cac0"]
    BB7["Block 7\n0x53cacb\n0x53caf5"]
    BB8["Block 8\n0x53cac2\n0x53cac3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c900 | 0x53c980 | 0 | 1 |
| 1 | 0x53c985 | 0x53c989 | 2 | 2 |
| 2 | 0x53c98b | 0x53c998 | 1 | 2 |
| 3 | 0x53c99a | 0x53c99e | 1 | 1 |
| 4 | 0x53c9a0 | 0x53c9a0 | 2 | 1 |
| 5 | 0x53c9a2 | 0x53c9b5 | 2 | 2 |
| 6 | 0x53c9b7 | 0x53cac0 | 1 | 2 |
| 7 | 0x53cacb | 0x53caf5 | 1 | 0 |
| 8 | 0x53cac2 | 0x53cac3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59e660, 8) |
| call_arg | callee: (ram, 0x598010, 8) |
| call_arg | callee: (ram, 0x5a3ee0, 8) |
| call_arg | callee: (ram, 0x6e3fd0, 8) |
| call_arg | callee: (ram, 0x730ac0, 8) |
| call_arg | callee: (ram, 0x711390, 8) |
| call_arg | callee: (ram, 0x5db940, 8) |
| call_arg | callee: (ram, 0x5daba0, 8) |
| call_arg | callee: (ram, 0x556b10, 8) |
| call_arg | callee: (ram, 0x459400, 8) |
| call_arg | callee: (ram, 0x45f050, 8) |
| call_arg | callee: (ram, 0x45ec90, 8) |
| call_arg | callee: (ram, 0x6f58d0, 8) |
| call_arg | callee: (ram, 0x712300, 8) |
| call_arg | callee: (ram, 0x723390, 8) |
| call_arg | callee: (ram, 0x4471b0, 8) |
| call_arg | callee: (ram, 0x49cbc0, 8) |
| call_arg | callee: (ram, 0x717c20, 8) |
| call_arg | callee: (ram, 0x73a330, 8) |
| call_arg | callee: (ram, 0x608b00, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x56f330, 8) |
| call_arg | callee: (ram, 0x5531d0, 8) |
| call_arg | callee: (ram, 0x564050, 8) |
| call_arg | callee: (ram, 0x440b90, 8) |
| call_arg | callee: (ram, 0x4a1320, 8) |
| call_arg | callee: (ram, 0x617420, 8) |
| call_arg | callee: (ram, 0x6180d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053c900["FUN_0053c900"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_0053c900
    FUN_0059e660_callee["FUN_0059e660"]
    FUN_0053c900 -->|"call"| FUN_0059e660_callee
    FUN_00598010_callee["FUN_00598010"]
    FUN_0053c900 -->|"call"| FUN_00598010_callee
    FUN_005a3ee0_callee["FUN_005a3ee0"]
    FUN_0053c900 -->|"call"| FUN_005a3ee0_callee
    FUN_006e3fd0_callee["FUN_006e3fd0"]
    FUN_0053c900 -->|"call"| FUN_006e3fd0_callee
    FUN_00730ac0_callee["FUN_00730ac0"]
    FUN_0053c900 -->|"call"| FUN_00730ac0_callee
    FUN_00711390_callee["FUN_00711390"]
    FUN_0053c900 -->|"call"| FUN_00711390_callee
    FUN_005db940_callee["FUN_005db940"]
    FUN_0053c900 -->|"call"| FUN_005db940_callee
    FUN_005daba0_callee["FUN_005daba0"]
    FUN_0053c900 -->|"call"| FUN_005daba0_callee
    FUN_00556b10_callee["FUN_00556b10"]
    FUN_0053c900 -->|"call"| FUN_00556b10_callee
    thunk_FUN_0156e770_callee["thunk_FUN_0156e770"]
    FUN_0053c900 -->|"call"| thunk_FUN_0156e770_callee
    FUN_0045f050_callee["FUN_0045f050"]
    FUN_0053c900 -->|"call"| FUN_0045f050_callee
    FUN_0045ec90_callee["FUN_0045ec90"]
    FUN_0053c900 -->|"call"| FUN_0045ec90_callee
    FUN_006f58d0_callee["FUN_006f58d0"]
    FUN_0053c900 -->|"call"| FUN_006f58d0_callee
    FUN_00712300_callee["FUN_00712300"]
    FUN_0053c900 -->|"call"| FUN_00712300_callee
    FUN_00723390_callee["FUN_00723390"]
    FUN_0053c900 -->|"call"| FUN_00723390_callee
    thunk_FUN_01566e00_callee["thunk_FUN_01566e00"]
    FUN_0053c900 -->|"call"| thunk_FUN_01566e00_callee
    thunk_FUN_01565470_callee["thunk_FUN_01565470"]
    FUN_0053c900 -->|"call"| thunk_FUN_01565470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059e660` | `—` | `0x59e660` | `0x53c907` | No | No |  |
| `FUN_00598010` | `—` | `0x598010` | `0x53c911` | No | No |  |
| `FUN_005a3ee0` | `—` | `0x5a3ee0` | `0x53c91b` | No | No |  |
| `FUN_006e3fd0` | `—` | `0x6e3fd0` | `0x53c925` | No | No |  |
| `FUN_00730ac0` | `—` | `0x730ac0` | `0x53c92d` | No | No |  |
| `FUN_00711390` | `—` | `0x711390` | `0x53c935` | No | No |  |
| `FUN_005db940` | `—` | `0x5db940` | `0x53c93a` | No | No |  |
| `FUN_005daba0` | `—` | `0x5daba0` | `0x53c93f` | No | No |  |
| `FUN_00556b10` | `—` | `0x556b10` | `0x53c944` | No | No |  |
| `thunk_FUN_0156e770` | `—` | `0x459400` | `0x53c949` | No | Yes | FUN_0156e770 |
| `FUN_0045f050` | `—` | `0x45f050` | `0x53c94e` | No | No |  |
| `FUN_0045ec90` | `—` | `0x45ec90` | `0x53c953` | No | No |  |
| `FUN_006f58d0` | `—` | `0x6f58d0` | `0x53c958` | No | No |  |
| `FUN_00712300` | `—` | `0x712300` | `0x53c95d` | No | No |  |
| `FUN_00723390` | `—` | `0x723390` | `0x53c962` | No | No |  |
| `thunk_FUN_01566e00` | `—` | `0x4471b0` | `0x53c967` | No | Yes | FUN_01566e00 |
| `thunk_FUN_01565470` | `—` | `0x49cbc0` | `0x53c96c` | No | Yes | FUN_01565470 |
| `FUN_00717c20` | `—` | `0x717c20` | `0x53c971` | No | No |  |
| `FUN_0073a330` | `—` | `0x73a330` | `0x53c976` | No | No |  |
| `FUN_00608b00` | `—` | `0x608b00` | `0x53c97b` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x53c98c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53c99e` | Yes | No |  |
| `FUN_0056f330` | `—` | `0x56f330` | `0x53c9a4` | No | No |  |
| `FUN_005531d0` | `—` | `0x5531d0` | `0x53c9b7` | No | No |  |
| `FUN_00564050` | `—` | `0x564050` | `0x53c9bc` | No | No |  |
| `thunk_FUN_01563940` | `—` | `0x440b90` | `0x53c9c1` | No | Yes | FUN_01563940 |
| `FUN_004a1320` | `—` | `0x4a1320` | `0x53c9cb` | No | No |  |
| `FUN_00617420` | `—` | `0x617420` | `0x53c9d5` | No | No |  |
| `FUN_006180d0` | `—` | `0x6180d0` | `0x53c9df` | No | No |  |
| `FUN_00706a60` | `—` | `0x706a60` | `0x53c9e9` | No | No |  |
| `FUN_004c63e0` | `—` | `0x4c63e0` | `0x53c9ee` | No | No |  |
| `FUN_004d4130` | `—` | `0x4d4130` | `0x53c9f3` | No | No |  |
| `FUN_004d5e60` | `—` | `0x4d5e60` | `0x53c9f8` | No | No |  |
| `FUN_004c8770` | `—` | `0x4c8770` | `0x53c9fd` | No | No |  |
| `FUN_004c87d0` | `—` | `0x4c87d0` | `0x53ca02` | No | No |  |
| `FUN_00585940` | `—` | `0x585940` | `0x53ca07` | No | No |  |
| `thunk_FUN_01563ab0` | `—` | `0x4084b0` | `0x53ca0c` | No | Yes | FUN_01563ab0 |
| `FUN_00732060` | `—` | `0x732060` | `0x53ca11` | No | No |  |
| `FUN_004162e0` | `—` | `0x4162e0` | `0x53ca16` | No | No |  |
| `FUN_006e59e0` | `—` | `0x6e59e0` | `0x53ca1b` | No | No |  |
| `FUN_00712fa0` | `—` | `0x712fa0` | `0x53ca20` | No | No |  |
| `FUN_00706ed0` | `—` | `0x706ed0` | `0x53ca25` | No | No |  |
| `FUN_006fab00` | `—` | `0x6fab00` | `0x53ca2a` | No | No |  |
| `FUN_00720570` | `—` | `0x720570` | `0x53ca2f` | No | No |  |
| `FUN_00742b80` | `—` | `0x742b80` | `0x53ca34` | No | No |  |
| `FUN_005601e0` | `—` | `0x5601e0` | `0x53ca39` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x53ca43` | No | No |  |
| `FUN_005fb930` | `—` | `0x5fb930` | `0x53ca48` | No | No |  |
| `FUN_00632dd0` | `—` | `0x632dd0` | `0x53ca4d` | No | No |  |
| `FUN_004ac410` | `—` | `0x4ac410` | `0x53ca52` | No | No |  |
| `FUN_004ac2a0` | `—` | `0x4ac2a0` | `0x53ca57` | No | No |  |
| `FUN_005519f0` | `—` | `0x5519f0` | `0x53ca5c` | No | No |  |
| `FUN_005d5ad0` | `—` | `0x5d5ad0` | `0x53ca61` | No | No |  |
| `FUN_005d7ee0` | `—` | `0x5d7ee0` | `0x53ca66` | No | No |  |
| `FUN_004c7470` | `—` | `0x4c7470` | `0x53ca6b` | No | No |  |
| `FUN_006d0b40` | `—` | `0x6d0b40` | `0x53ca70` | No | No |  |
| `FUN_005d5ad0` | `—` | `0x5d5ad0` | `0x53ca75` | No | No |  |
| `FUN_006fd720` | `—` | `0x6fd720` | `0x53ca7a` | No | No |  |
| `FUN_006fe180` | `—` | `0x6fe180` | `0x53ca7f` | No | No |  |
| `FUN_00588880` | `—` | `0x588880` | `0x53ca84` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x53ca90` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x53ca9a` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x53caa0` | No | No |  |
| `FUN_0067a250` | `—` | `0x67a250` | `0x53cab4` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x53cac3` | No | Yes | _free |
| `FUN_00465a40` | `—` | `0x465a40` | `0x53cadd` | No | No |  |
| `FUN_0071d720` | `—` | `0x71d720` | `0x53cae2` | No | No |  |
| `FUN_00406690` | `—` | `0x406690` | `0x53cae7` | No | No |  |
| `FUN_00730a00` | `—` | `0x730a00` | `0x53caec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748e6b` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
