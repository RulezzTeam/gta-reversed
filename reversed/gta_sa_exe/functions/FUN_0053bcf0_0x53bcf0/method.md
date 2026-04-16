# Function: `FUN_0053bcf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bcf0` |
| **Signature** | `undefined FUN_0053bcf0(void)` |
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
    BB0["Block 0\n0x53bcf0\n0x53bdab"]
    BB1["Block 1\n0x53bdb0\n0x53bdbe"]
    BB2["Block 2\n0x53bdc0\n0x53be81"]
    BB3["Block 3\n0x53be83\n0x53be9c"]
    BB4["Block 4\n0x53bea1\n0x53becd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bcf0 | 0x53bdab | 0 | 1 |
| 1 | 0x53bdb0 | 0x53bdbe | 2 | 2 |
| 2 | 0x53bdc0 | 0x53be81 | 1 | 2 |
| 3 | 0x53be83 | 0x53be9c | 1 | 1 |
| 4 | 0x53bea1 | 0x53becd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `uVar2` | local | 4 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bc520, 8) |
| call_arg | callee: (ram, 0x441210, 8) |
| call_arg | callee: (ram, 0x443920, 8) |
| call_arg | callee: (ram, 0x561c70, 8) |
| call_arg | callee: (ram, 0x5bc520, 8) |
| call_arg | callee: (ram, 0x50c100, 8) |
| call_arg | callee: (ram, 0x720590, 8) |
| call_arg | callee: (ram, 0x72a480, 8) |
| call_arg | callee: (ram, 0x698710, 8) |
| call_arg | callee: (ram, 0x571ee0, 8) |
| call_arg | callee: (ram, 0x69ee00, 8) |
| call_arg | callee: (ram, 0x460630, 8) |
| call_arg | callee: (ram, 0x7010f0, 8) |
| call_arg | callee: (ram, 0x588880, 8) |
| call_arg | callee: (ram, 0x587fb0, 8) |
| call_arg | callee: (ram, 0x4213b0, 8) |
| call_arg | callee: (ram, 0x44e4e0, 8) |
| call_arg | callee: (ram, 0x5bbac0, 8) |
| call_arg | callee: (ram, 0x5bc090, 8) |
| call_arg | callee: (ram, 0x6ff410, 8) |
| call_arg | callee: (ram, 0x5debb0, 8) |
| call_arg | callee: (ram, 0x73a300, 8) |
| call_arg | callee: (ram, 0x610e10, 8) |
| call_arg | callee: (ram, 0x56f330, 8) |
| call_arg | callee: (ram, 0x71a8d0, 8) |
| call_arg | callee: (ram, 0x468d50, 8) |
| call_arg | callee: (ram, 0x5822d0, 8) |
| call_arg | callee: (ram, 0x5de680, 8) |
| call_arg | callee: (ram, 0x5617e0, 8) |
| call_arg | callee: (ram, 0x52cd90, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053bcf0["FUN_0053bcf0"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_0053bcf0
    FUN_005bc520_callee["FUN_005bc520"]
    FUN_0053bcf0 -->|"call"| FUN_005bc520_callee
    thunk_FUN_01563910_callee["thunk_FUN_01563910"]
    FUN_0053bcf0 -->|"call"| thunk_FUN_01563910_callee
    thunk_FUN_0156b150_callee["thunk_FUN_0156b150"]
    FUN_0053bcf0 -->|"call"| thunk_FUN_0156b150_callee
    FUN_00561c70_callee["FUN_00561c70"]
    FUN_0053bcf0 -->|"call"| FUN_00561c70_callee
    FUN_005bc520_callee["FUN_005bc520"]
    FUN_0053bcf0 -->|"call"| FUN_005bc520_callee
    FUN_0050c100_callee["FUN_0050c100"]
    FUN_0053bcf0 -->|"call"| FUN_0050c100_callee
    FUN_00720590_callee["FUN_00720590"]
    FUN_0053bcf0 -->|"call"| FUN_00720590_callee
    FUN_0072a480_callee["FUN_0072a480"]
    FUN_0053bcf0 -->|"call"| FUN_0072a480_callee
    FUN_00698710_callee["FUN_00698710"]
    FUN_0053bcf0 -->|"call"| FUN_00698710_callee
    FUN_00571ee0_callee["FUN_00571ee0"]
    FUN_0053bcf0 -->|"call"| FUN_00571ee0_callee
    FUN_0069ee00_callee["FUN_0069ee00"]
    FUN_0053bcf0 -->|"call"| FUN_0069ee00_callee
    thunk_FUN_015658e0_callee["thunk_FUN_015658e0"]
    FUN_0053bcf0 -->|"call"| thunk_FUN_015658e0_callee
    FUN_007010f0_callee["FUN_007010f0"]
    FUN_0053bcf0 -->|"call"| FUN_007010f0_callee
    FUN_00588880_callee["FUN_00588880"]
    FUN_0053bcf0 -->|"call"| FUN_00588880_callee
    FUN_00587fb0_callee["FUN_00587fb0"]
    FUN_0053bcf0 -->|"call"| FUN_00587fb0_callee
    FUN_004213b0_callee["FUN_004213b0"]
    FUN_0053bcf0 -->|"call"| FUN_004213b0_callee
    thunk_FUN_0156a600_callee["thunk_FUN_0156a600"]
    FUN_0053bcf0 -->|"call"| thunk_FUN_0156a600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005bc520` | `—` | `0x5bc520` | `0x53bcf8` | No | No |  |
| `thunk_FUN_01563910` | `—` | `0x441210` | `0x53bcfd` | No | Yes | FUN_01563910 |
| `thunk_FUN_0156b150` | `—` | `0x443920` | `0x53bd02` | No | Yes | FUN_0156b150 |
| `FUN_00561c70` | `—` | `0x561c70` | `0x53bd07` | No | No |  |
| `FUN_005bc520` | `—` | `0x5bc520` | `0x53bd11` | No | No |  |
| `FUN_0050c100` | `—` | `0x50c100` | `0x53bd21` | No | No |  |
| `FUN_00720590` | `—` | `0x720590` | `0x53bd26` | No | No |  |
| `FUN_0072a480` | `—` | `0x72a480` | `0x53bd2b` | No | No |  |
| `FUN_00698710` | `—` | `0x698710` | `0x53bd30` | No | No |  |
| `FUN_00571ee0` | `—` | `0x571ee0` | `0x53bd35` | No | No |  |
| `FUN_0069ee00` | `—` | `0x69ee00` | `0x53bd3a` | No | No |  |
| `thunk_FUN_015658e0` | `—` | `0x460630` | `0x53bd3f` | No | Yes | FUN_015658e0 |
| `FUN_007010f0` | `—` | `0x7010f0` | `0x53bd44` | No | No |  |
| `FUN_00588880` | `—` | `0x588880` | `0x53bd51` | No | No |  |
| `FUN_00587fb0` | `—` | `0x587fb0` | `0x53bd56` | No | No |  |
| `FUN_004213b0` | `—` | `0x4213b0` | `0x53bd5b` | No | No |  |
| `thunk_FUN_0156a600` | `—` | `0x44e4e0` | `0x53bd65` | No | Yes | FUN_0156a600 |
| `FUN_005bbac0` | `—` | `0x5bbac0` | `0x53bd6b` | No | No |  |
| `FUN_005bc090` | `—` | `0x5bc090` | `0x53bd70` | No | No |  |
| `FUN_006ff410` | `—` | `0x6ff410` | `0x53bd7a` | No | No |  |
| `FUN_005debb0` | `—` | `0x5debb0` | `0x53bd92` | No | No |  |
| `FUN_0073a300` | `—` | `0x73a300` | `0x53bd97` | No | No |  |
| `FUN_00610e10` | `—` | `0x610e10` | `0x53bd9c` | No | No |  |
| `FUN_0056f330` | `—` | `0x56f330` | `0x53bdb2` | No | No |  |
| `FUN_0071a8d0` | `—` | `0x71a8d0` | `0x53bdc6` | No | No |  |
| `FUN_00468d50` | `—` | `0x468d50` | `0x53bdd7` | No | No |  |
| `FUN_005822d0` | `—` | `0x5822d0` | `0x53bddc` | No | No |  |
| `FUN_005de680` | `—` | `0x5de680` | `0x53bde1` | No | No |  |
| `FUN_005617e0` | `—` | `0x5617e0` | `0x53bde6` | No | No |  |
| `FUN_0052cd90` | `—` | `0x52cd90` | `0x53bdf0` | No | No |  |
| `FUN_006f3270` | `—` | `0x6f3270` | `0x53bdf5` | No | No |  |
| `FUN_006c4560` | `—` | `0x6c4560` | `0x53bdfa` | No | No |  |
| `FUN_00717d00` | `—` | `0x717d00` | `0x53bdff` | No | No |  |
| `thunk_FUN_015647b0` | `—` | `0x43ceb0` | `0x53be04` | No | Yes | FUN_015647b0 |
| `FUN_0055c0c0` | `—` | `0x55c0c0` | `0x53be09` | No | No |  |
| `FUN_00448b60` | `—` | `0x448b60` | `0x53be0e` | No | No |  |
| `thunk_FUN_01568d90` | `—` | `0x461100` | `0x53be13` | No | Yes | FUN_01568d90 |
| `thunk_FUN_015703d0` | `—` | `0x407d10` | `0x53be19` | No | Yes | FUN_015703d0 |
| `FUN_007268f0` | `—` | `0x7268f0` | `0x53be21` | No | No |  |
| `FUN_00555dc0` | `—` | `0x555dc0` | `0x53be26` | No | No |  |
| `FUN_00728c80` | `—` | `0x728c80` | `0x53be2b` | No | No |  |
| `FUN_00607d00` | `—` | `0x607d00` | `0x53be30` | No | No |  |
| `FUN_00459390` | `—` | `0x459390` | `0x53be35` | No | No |  |
| `FUN_00538bc0` | `—` | `0x538bc0` | `0x53be3f` | No | No |  |
| `FUN_005c0500` | `—` | `0x5c0500` | `0x53be49` | No | No |  |
| `FUN_005a3ea0` | `—` | `0x5a3ea0` | `0x53be53` | No | No |  |
| `FUN_006e3f90` | `—` | `0x6e3f90` | `0x53be5d` | No | No |  |
| `FUN_007067c0` | `—` | `0x7067c0` | `0x53be67` | No | No |  |
| `thunk_FUN_0156ca30` | `—` | `0x40b3a0` | `0x53be6c` | No | Yes | FUN_0156ca30 |
| `FUN_00506da0` | `—` | `0x506da0` | `0x53be76` | No | No |  |
| `FUN_006f3fc0` | `—` | `0x6f3fc0` | `0x53be83` | No | No |  |
| `thunk_FUN_01565610` | `—` | `0x464d40` | `0x53be88` | No | Yes | FUN_01565610 |
| `FUN_0046a000` | `—` | `0x46a000` | `0x53be8d` | No | No |  |
| `FUN_0052b730` | `—` | `0x52b730` | `0x53be97` | No | No |  |
| `FUN_006f7440` | `—` | `0x6f7440` | `0x53be9c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x53bea6` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x53beb0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x53bebb` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x53bec5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c6db` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c76d` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
