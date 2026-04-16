# Function: `FUN_004033f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4033f5` |
| **Signature** | `undefined FUN_004033f5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4033f5\n0x4033ff"]
    BB1["Block 1\n0x403401\n0x403412"]
    BB2["Block 2\n0x403413\n0x40341c"]
    BB3["Block 3\n0x403422\n0x403445"]
    BB4["Block 4\n0x403447\n0x40344e"]
    BB5["Block 5\n0x403453\n0x40346a"]
    BB6["Block 6\n0x40346c\n0x403473"]
    BB7["Block 7\n0x403478\n0x4034be"]
    BB8["Block 8\n0x4034c4\n0x4034c7"]
    BB9["Block 9\n0x4034cd\n0x4034e5"]
    BB10["Block 10\n0x4034f8\n0x40353c"]
    BB11["Block 11\n0x40354c\n0x4035ae"]
    BB12["Block 12\n0x4035b0\n0x4035b6"]
    BB13["Block 13\n0x40353e\n0x40354a"]
    BB14["Block 14\n0x4034e7\n0x4034f3"]
    BB15["Block 15\n0x4035bc\n0x4035d8"]
    BB16["Block 16\n0x4035d9\n0x4035d9"]
    BB17["Block 17\n0x4035de\n0x4035e4"]
    BB18["Block 18\n0x4035e6\n0x4035ec"]
    BB19["Block 19\n0x4035ef\n0x403601"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4033f5 | 0x4033ff | 0 | 2 |
| 1 | 0x403401 | 0x403412 | 1 | 1 |
| 2 | 0x403413 | 0x40341c | 2 | 2 |
| 3 | 0x403422 | 0x403445 | 1 | 2 |
| 4 | 0x403447 | 0x40344e | 1 | 1 |
| 5 | 0x403453 | 0x40346a | 2 | 2 |
| 6 | 0x40346c | 0x403473 | 1 | 1 |
| 7 | 0x403478 | 0x4034be | 2 | 2 |
| 8 | 0x4034c4 | 0x4034c7 | 1 | 2 |
| 9 | 0x4034cd | 0x4034e5 | 1 | 2 |
| 10 | 0x4034f8 | 0x40353c | 1 | 2 |
| 11 | 0x40354c | 0x4035ae | 1 | 2 |
| 12 | 0x4035b0 | 0x4035b6 | 1 | 1 |
| 13 | 0x40353e | 0x40354a | 1 | 1 |
| 14 | 0x4034e7 | 0x4034f3 | 1 | 1 |
| 15 | 0x4035bc | 0x4035d8 | 4 | 1 |
| 16 | 0x4035d9 | 0x4035d9 | 3 | 1 |
| 17 | 0x4035de | 0x4035e4 | 2 | 2 |
| 18 | 0x4035e6 | 0x4035ec | 1 | 1 |
| 19 | 0x4035ef | 0x403601 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iVar3` | local | 1 |
| `pFVar2` | local | 1 |
| `pHVar1` | local | 6 |
| `uVar4` | local | 3 |
| `uVar5` | local | 8 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9e573, 4) |
| call_arg | callee: (ram, 0x81e406, 8) |
| call_arg | callee: (ram, 0x81e406, 8) |
| call_arg | callee: (ram, 0x81e412, 8) |
| call_arg | callee: (ram, 0x81e406, 8) |
| call_arg | callee: (ram, 0x81e412, 8) |
| call_arg | callee: (ram, 0x401fbb, 8) |
| call_arg | callee: (ram, 0xc9e573, 4) |
| call_arg | callee: (ram, 0xc9e61b, 4) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0xc9e5cf, 4) |
| call_arg | callee: (ram, 0xc9e1e2, 4) |
| call_arg | callee: (ram, 0xc9e3c7, 4) |
| call_arg | callee: (ram, 0xc9e93e, 4) |
| call_arg | callee: (ram, 0x4024c0, 8) |
| call_arg | callee: (ram, 0x403b03, 8) |
| call_arg | callee: (ram, 0xc9e9c7, 4) |
| call_arg | callee: (ram, 0xc9e58f, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004033f5["FUN_004033f5"]
    FUN_00403d07_caller["FUN_00403d07"]
    FUN_00403d07_caller --> FUN_004033f5
    None_callee[""]
    FUN_004033f5 --->|"indirect"| None_callee
    GetModuleHandleA_callee["GetModuleHandleA"]
    FUN_004033f5 -->|"call"| GetModuleHandleA_callee
    GetModuleHandleA_callee["GetModuleHandleA"]
    FUN_004033f5 -->|"call"| GetModuleHandleA_callee
    LoadLibraryA_callee["LoadLibraryA"]
    FUN_004033f5 -->|"call"| LoadLibraryA_callee
    GetModuleHandleA_callee["GetModuleHandleA"]
    FUN_004033f5 -->|"call"| GetModuleHandleA_callee
    LoadLibraryA_callee["LoadLibraryA"]
    FUN_004033f5 -->|"call"| LoadLibraryA_callee
    thunk_FUN_0156bbfb_callee["thunk_FUN_0156bbfb"]
    FUN_004033f5 -->|"call"| thunk_FUN_0156bbfb_callee
    None_callee[""]
    FUN_004033f5 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004033f5 --->|"indirect"| None_callee
    GetProcAddress_callee["GetProcAddress"]
    FUN_004033f5 -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    FUN_004033f5 -->|"call"| GetProcAddress_callee
    None_callee[""]
    FUN_004033f5 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004033f5 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004033f5 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004033f5 --->|"indirect"| None_callee
    FUN_004024c0_callee["FUN_004024c0"]
    FUN_004033f5 -->|"call"| FUN_004024c0_callee
    FUN_00403b03_callee["FUN_00403b03"]
    FUN_004033f5 -->|"call"| FUN_00403b03_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403d07` | `—` | `0x403d07` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9e573, 4)` | `—` | `(ram, 0xc9e573, 4)` | `0x403408` | Yes | No |  |
| `GetModuleHandleA` | `KERNEL32.DLL` | `0x81e406` | `0x403429` | No | Yes | GetModuleHandleA |
| `GetModuleHandleA` | `KERNEL32.DLL` | `0x81e406` | `0x40343d` | No | Yes | GetModuleHandleA |
| `LoadLibraryA` | `KERNEL32.DLL` | `0x81e412` | `0x40344e` | No | Yes | LoadLibraryA |
| `GetModuleHandleA` | `KERNEL32.DLL` | `0x81e406` | `0x403462` | No | Yes | GetModuleHandleA |
| `LoadLibraryA` | `KERNEL32.DLL` | `0x81e412` | `0x403473` | No | Yes | LoadLibraryA |
| `thunk_FUN_0156bbfb` | `—` | `0x401fbb` | `0x403480` | No | Yes | FUN_0156bbfb |
| `(ram, 0xc9e573, 4)` | `—` | `(ram, 0xc9e573, 4)` | `0x40348b` | Yes | No |  |
| `(ram, 0xc9e61b, 4)` | `—` | `(ram, 0xc9e61b, 4)` | `0x4034a8` | Yes | No |  |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x4034dd` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x403510` | No | Yes | GetProcAddress |
| `(ram, 0xc9e5cf, 4)` | `—` | `(ram, 0xc9e5cf, 4)` | `0x403537` | Yes | No |  |
| `(ram, 0xc9e1e2, 4)` | `—` | `(ram, 0xc9e1e2, 4)` | `0x403560` | Yes | No |  |
| `(ram, 0xc9e3c7, 4)` | `—` | `(ram, 0xc9e3c7, 4)` | `0x40358f` | Yes | No |  |
| `(ram, 0xc9e93e, 4)` | `—` | `(ram, 0xc9e93e, 4)` | `0x4035a2` | Yes | No |  |
| `FUN_004024c0` | `—` | `0x4024c0` | `0x4035d9` | No | No |  |
| `FUN_00403b03` | `—` | `0x403b03` | `0x4035df` | No | No |  |
| `(ram, 0xc9e9c7, 4)` | `—` | `(ram, 0xc9e9c7, 4)` | `0x4035ec` | Yes | No |  |
| `(ram, 0xc9e58f, 4)` | `—` | `(ram, 0xc9e58f, 4)` | `0x4035fe` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403d3d` | FUN_00403d07 | — | UNCONDITIONAL_CALL | Yes | Yes |
