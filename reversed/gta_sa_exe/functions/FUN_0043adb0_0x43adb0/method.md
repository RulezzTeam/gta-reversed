# Function: `FUN_0043adb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43adb0` |
| **Signature** | `undefined FUN_0043adb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x43adb0\n0x43adbd"]
    BB1["Block 1\n0x43adc3\n0x43adcc"]
    BB2["Block 2\n0x43add0\n0x43addd"]
    BB3["Block 3\n0x43ade2\n0x43ade4"]
    BB4["Block 4\n0x43ade7\n0x43aded"]
    BB5["Block 5\n0x43adef\n0x43adf1"]
    BB6["Block 6\n0x43adf3\n0x43adfb"]
    BB7["Block 7\n0x43ae0b\n0x43ae0d"]
    BB8["Block 8\n0x43adfd\n0x43ae05"]
    BB9["Block 9\n0x43ae07\n0x43ae09"]
    BB10["Block 10\n0x43ae10\n0x43ae12"]
    BB11["Block 11\n0x43ae14\n0x43ae14"]
    BB12["Block 12\n0x43ae17\n0x43ae1c"]
    BB13["Block 13\n0x43ae20\n0x43ae26"]
    BB14["Block 14\n0x43ae28\n0x43ae2a"]
    BB15["Block 15\n0x43ae2c\n0x43ae34"]
    BB16["Block 16\n0x43ae44\n0x43ae46"]
    BB17["Block 17\n0x43ae36\n0x43ae3e"]
    BB18["Block 18\n0x43ae40\n0x43ae42"]
    BB19["Block 19\n0x43ae49\n0x43ae4b"]
    BB20["Block 20\n0x43ae4d\n0x43ae4d"]
    BB21["Block 21\n0x43ae51\n0x43ae5d"]
    BB22["Block 22\n0x43ae5f\n0x43ae6b"]
    BB23["Block 23\n0x43ae71\n0x43ae78"]
    BB24["Block 24\n0x43ae80\n0x43ae83"]
    BB25["Block 25\n0x43af28\n0x43af37"]
    BB26["Block 26\n0x43ae89\n0x43ae92"]
    BB27["Block 27\n0x43ae94\n0x43ae9c"]
    BB28["Block 28\n0x43aea0\n0x43aea2"]
    BB29["Block 29\n0x43aea8\n0x43aeaf"]
    BB30["Block 30\n0x43aeb1\n0x43aeb3"]
    BB31["Block 31\n0x43aeb8\n0x43aebb"]
    BB32["Block 32\n0x43af3c\n0x43af4f"]
    BB33["Block 33\n0x43aebd\n0x43aec6"]
    BB34["Block 34\n0x43aec8\n0x43aec8"]
    BB35["Block 35\n0x43aeca\n0x43aed0"]
    BB36["Block 36\n0x43aed2\n0x43aeda"]
    BB37["Block 37\n0x43aee0\n0x43aee5"]
    BB38["Block 38\n0x43aee7\n0x43aefd"]
    BB39["Block 39\n0x43af00\n0x43af08"]
    BB40["Block 40\n0x43af0a\n0x43af10"]
    BB41["Block 41\n0x43af54\n0x43af54"]
    BB42["Block 42\n0x43af12\n0x43af26"]
    BB43["Block 43\n0x43af5d\n0x43af64"]
    BB44["Block 44\n0x43af7c\n0x43af7c"]
    BB45["Block 45\n0x43af66\n0x43af7a"]
    BB46["Block 46\n0x43af85\n0x43afa4"]
    BB47["Block 47\n0x43afae\n0x43aff7"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB3
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB30
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43adb0 | 0x43adbd | 0 | 2 |
| 1 | 0x43adc3 | 0x43adcc | 1 | 1 |
| 2 | 0x43add0 | 0x43addd | 2 | 1 |
| 3 | 0x43ade2 | 0x43ade4 | 2 | 1 |
| 4 | 0x43ade7 | 0x43aded | 2 | 2 |
| 5 | 0x43adef | 0x43adf1 | 1 | 2 |
| 6 | 0x43adf3 | 0x43adfb | 1 | 2 |
| 7 | 0x43ae0b | 0x43ae0d | 2 | 1 |
| 8 | 0x43adfd | 0x43ae05 | 1 | 2 |
| 9 | 0x43ae07 | 0x43ae09 | 2 | 1 |
| 10 | 0x43ae10 | 0x43ae12 | 2 | 2 |
| 11 | 0x43ae14 | 0x43ae14 | 1 | 1 |
| 12 | 0x43ae17 | 0x43ae1c | 2 | 1 |
| 13 | 0x43ae20 | 0x43ae26 | 2 | 2 |
| 14 | 0x43ae28 | 0x43ae2a | 1 | 2 |
| 15 | 0x43ae2c | 0x43ae34 | 1 | 2 |
| 16 | 0x43ae44 | 0x43ae46 | 2 | 1 |
| 17 | 0x43ae36 | 0x43ae3e | 1 | 2 |
| 18 | 0x43ae40 | 0x43ae42 | 2 | 1 |
| 19 | 0x43ae49 | 0x43ae4b | 2 | 2 |
| 20 | 0x43ae4d | 0x43ae4d | 1 | 1 |
| 21 | 0x43ae51 | 0x43ae5d | 2 | 2 |
| 22 | 0x43ae5f | 0x43ae6b | 1 | 2 |
| 23 | 0x43ae71 | 0x43ae78 | 2 | 1 |
| 24 | 0x43ae80 | 0x43ae83 | 2 | 2 |
| 25 | 0x43af28 | 0x43af37 | 1 | 1 |
| 26 | 0x43ae89 | 0x43ae92 | 1 | 2 |
| 27 | 0x43ae94 | 0x43ae9c | 1 | 1 |
| 28 | 0x43aea0 | 0x43aea2 | 2 | 2 |
| 29 | 0x43aea8 | 0x43aeaf | 1 | 1 |
| 30 | 0x43aeb1 | 0x43aeb3 | 2 | 1 |
| 31 | 0x43aeb8 | 0x43aebb | 2 | 2 |
| 32 | 0x43af3c | 0x43af4f | 1 | 1 |
| 33 | 0x43aebd | 0x43aec6 | 1 | 2 |
| 34 | 0x43aec8 | 0x43aec8 | 1 | 1 |
| 35 | 0x43aeca | 0x43aed0 | 2 | 2 |
| 36 | 0x43aed2 | 0x43aeda | 1 | 2 |
| 37 | 0x43aee0 | 0x43aee5 | 1 | 1 |
| 38 | 0x43aee7 | 0x43aefd | 2 | 1 |
| 39 | 0x43af00 | 0x43af08 | 2 | 2 |
| 40 | 0x43af0a | 0x43af10 | 1 | 2 |
| 41 | 0x43af54 | 0x43af54 | 1 | 1 |
| 42 | 0x43af12 | 0x43af26 | 1 | 1 |
| 43 | 0x43af5d | 0x43af64 | 2 | 2 |
| 44 | 0x43af7c | 0x43af7c | 1 | 1 |
| 45 | 0x43af66 | 0x43af7a | 1 | 1 |
| 46 | 0x43af85 | 0x43afa4 | 2 | 2 |
| 47 | 0x43afae | 0x43aff7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `bVar16` | local | 6 |
| `iVar10` | local | 12 |
| `iVar11` | local | 1 |
| `iVar6` | local | 12 |
| `param_1` | param | 1 |
| `pbVar12` | local | 3 |
| `pbVar13` | local | 6 |
| `pbVar5` | local | 6 |
| `pcVar8` | local | 3 |
| `piVar7` | local | 6 |
| `psVar14` | local | 3 |
| `psVar9` | local | 3 |
| `puStack_4` | local | 6 |
| `puVar15` | local | 3 |
| `sVar4` | local | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0xfffffffffffffffc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001bd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043adb0["FUN_0043adb0"]
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0043adb0 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x43afc7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d68b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a5e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
