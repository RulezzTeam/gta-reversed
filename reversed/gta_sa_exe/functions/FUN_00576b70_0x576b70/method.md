# Function: `FUN_00576b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576b70` |
| **Signature** | `undefined FUN_00576b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x576b70\n0x576b7b"]
    BB1["Block 1\n0x576b7d\n0x576b85"]
    BB2["Block 2\n0x576b87\n0x576b89"]
    BB3["Block 3\n0x576b8b\n0x576b8d"]
    BB4["Block 4\n0x576b8f\n0x576ba6"]
    BB5["Block 5\n0x576ba8\n0x576baf"]
    BB6["Block 6\n0x576bb1\n0x576bb8"]
    BB7["Block 7\n0x576bba\n0x576bc0"]
    BB8["Block 8\n0x576bc2\n0x576bc5"]
    BB9["Block 9\n0x576bc7\n0x576bca"]
    BB10["Block 10\n0x576bcc\n0x576bcf"]
    BB11["Block 11\n0x576bd5\n0x576be1"]
    BB12["Block 12\n0x576be7\n0x576bef"]
    BB13["Block 13\n0x576bf5\n0x576bf7"]
    BB14["Block 14\n0x576bfd\n0x576c00"]
    BB15["Block 15\n0x576c02\n0x576c05"]
    BB16["Block 16\n0x576c07\n0x576c0a"]
    BB17["Block 17\n0x576c0c\n0x576c22"]
    BB18["Block 18\n0x576c27\n0x576c37"]
    BB19["Block 19\n0x576c39\n0x576c39"]
    BB20["Block 20\n0x576c3c\n0x576c3f"]
    BB21["Block 21\n0x576c41\n0x576c41"]
    BB22["Block 22\n0x576c45\n0x576c48"]
    BB23["Block 23\n0x576e07\n0x576e0d"]
    BB24["Block 24\n0x576e13\n0x576eba"]
    BB25["Block 25\n0x576ebc\n0x576ec7"]
    BB26["Block 26\n0x576eca\n0x576eec"]
    BB27["Block 27\n0x576c4e\n0x576c73"]
    BB28["Block 28\n0x576c75\n0x576c7e"]
    BB29["Block 29\n0x576c82\n0x576ccc"]
    BB30["Block 30\n0x576cce\n0x576cda"]
    BB31["Block 31\n0x576cdd\n0x576d73"]
    BB32["Block 32\n0x576d75\n0x576d96"]
    BB33["Block 33\n0x576d98\n0x576da7"]
    BB34["Block 34\n0x576da9\n0x576dd8"]
    BB35["Block 35\n0x576dde\n0x576e02"]
    BB36["Block 36\n0x576ef1\n0x576ef4"]
    BB37["Block 37\n0x576efa\n0x576f8a"]
    BB38["Block 38\n0x576f8c\n0x576f97"]
    BB39["Block 39\n0x576f9a\n0x576fb1"]
    BB40["Block 40\n0x576fb3\n0x576fc2"]
    BB41["Block 41\n0x576fc3\n0x576fc3"]
    BB42["Block 42\n0x576fca\n0x576fca"]
    BB43["Block 43\n0x576fcd\n0x576fd2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB43
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB43
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576b70 | 0x576b7b | 0 | 2 |
| 1 | 0x576b7d | 0x576b85 | 1 | 2 |
| 2 | 0x576b87 | 0x576b89 | 1 | 2 |
| 3 | 0x576b8b | 0x576b8d | 1 | 2 |
| 4 | 0x576b8f | 0x576ba6 | 4 | 2 |
| 5 | 0x576ba8 | 0x576baf | 1 | 2 |
| 6 | 0x576bb1 | 0x576bb8 | 1 | 2 |
| 7 | 0x576bba | 0x576bc0 | 1 | 2 |
| 8 | 0x576bc2 | 0x576bc5 | 1 | 2 |
| 9 | 0x576bc7 | 0x576bca | 5 | 2 |
| 10 | 0x576bcc | 0x576bcf | 1 | 2 |
| 11 | 0x576bd5 | 0x576be1 | 4 | 2 |
| 12 | 0x576be7 | 0x576bef | 1 | 2 |
| 13 | 0x576bf5 | 0x576bf7 | 1 | 2 |
| 14 | 0x576bfd | 0x576c00 | 1 | 2 |
| 15 | 0x576c02 | 0x576c05 | 1 | 2 |
| 16 | 0x576c07 | 0x576c0a | 2 | 2 |
| 17 | 0x576c0c | 0x576c22 | 1 | 1 |
| 18 | 0x576c27 | 0x576c37 | 3 | 2 |
| 19 | 0x576c39 | 0x576c39 | 1 | 1 |
| 20 | 0x576c3c | 0x576c3f | 2 | 2 |
| 21 | 0x576c41 | 0x576c41 | 1 | 1 |
| 22 | 0x576c45 | 0x576c48 | 2 | 2 |
| 23 | 0x576e07 | 0x576e0d | 1 | 2 |
| 24 | 0x576e13 | 0x576eba | 1 | 2 |
| 25 | 0x576ebc | 0x576ec7 | 1 | 1 |
| 26 | 0x576eca | 0x576eec | 2 | 1 |
| 27 | 0x576c4e | 0x576c73 | 1 | 2 |
| 28 | 0x576c75 | 0x576c7e | 1 | 1 |
| 29 | 0x576c82 | 0x576ccc | 2 | 2 |
| 30 | 0x576cce | 0x576cda | 1 | 1 |
| 31 | 0x576cdd | 0x576d73 | 2 | 2 |
| 32 | 0x576d75 | 0x576d96 | 1 | 2 |
| 33 | 0x576d98 | 0x576da7 | 1 | 2 |
| 34 | 0x576da9 | 0x576dd8 | 2 | 1 |
| 35 | 0x576dde | 0x576e02 | 3 | 1 |
| 36 | 0x576ef1 | 0x576ef4 | 5 | 2 |
| 37 | 0x576efa | 0x576f8a | 1 | 2 |
| 38 | 0x576f8c | 0x576f97 | 1 | 1 |
| 39 | 0x576f9a | 0x576fb1 | 2 | 2 |
| 40 | 0x576fb3 | 0x576fc2 | 1 | 0 |
| 41 | 0x576fc3 | 0x576fc3 | 1 | 1 |
| 42 | 0x576fca | 0x576fca | 2 | 1 |
| 43 | 0x576fcd | 0x576fd2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar1` | local | 5 |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `uVar4` | local | 4 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x506ff0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x507750, 8) |
| global_write | addr: (unique, 0x100003e7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506f70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x580750, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541a70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f1e0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541bd0, 8) |
| call_arg | callee: (ram, 0x745ca0, 8) |
| call_arg | callee: (ram, 0x746f70, 8) |
| call_arg | callee: (ram, 0x7469a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x574630, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00576b70["FUN_00576b70"]
    FUN_0057b440_caller["FUN_0057b440"]
    FUN_0057b440_caller --> FUN_00576b70
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00576b70 -->|"call"| FUN_0053fb70_callee
    FUN_00506ff0_callee["FUN_00506ff0"]
    FUN_00576b70 -->|"call"| FUN_00506ff0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00576b70 -->|"call"| FUN_00506ea0_callee
    FUN_00507750_callee["FUN_00507750"]
    FUN_00576b70 -->|"call"| FUN_00507750_callee
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_00576b70 -->|"call"| FUN_00506f70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00576b70 -->|"call"| FUN_00506ea0_callee
    FUN_00580750_callee["FUN_00580750"]
    FUN_00576b70 -->|"call"| FUN_00580750_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00576b70 -->|"call"| FUN_0053fb70_callee
    FUN_00541a70_callee["FUN_00541a70"]
    FUN_00576b70 -->|"call"| FUN_00541a70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00576b70 -->|"call"| FUN_0053fb70_callee
    FUN_0053f1e0_callee["FUN_0053f1e0"]
    FUN_00576b70 -->|"call"| FUN_0053f1e0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00576b70 -->|"call"| FUN_0053fb70_callee
    FUN_00541bd0_callee["FUN_00541bd0"]
    FUN_00576b70 -->|"call"| FUN_00541bd0_callee
    FUN_00745ca0_callee["FUN_00745ca0"]
    FUN_00576b70 -->|"call"| FUN_00745ca0_callee
    FUN_00746f70_callee["FUN_00746f70"]
    FUN_00576b70 -->|"call"| FUN_00746f70_callee
    FUN_007469a0_callee["FUN_007469a0"]
    FUN_00576b70 -->|"call"| FUN_007469a0_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576b70 -->|"call"| FUN_0057c660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b440` | `—` | `0x57b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576b97` | No | No |  |
| `FUN_00506ff0` | `—` | `0x506ff0` | `0x576bda` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x576c18` | No | No |  |
| `FUN_00507750` | `—` | `0x507750` | `0x576c22` | No | No |  |
| `FUN_00506f70` | `—` | `0x506f70` | `0x576c55` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x576c67` | No | No |  |
| `FUN_00580750` | `—` | `0x580750` | `0x576c76` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576c8d` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x576c97` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576ca4` | No | No |  |
| `FUN_0053f1e0` | `—` | `0x53f1e0` | `0x576ca9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576cb6` | No | No |  |
| `FUN_00541bd0` | `—` | `0x541bd0` | `0x576cc0` | No | No |  |
| `FUN_00745ca0` | `—` | `0x745ca0` | `0x576cc5` | No | No |  |
| `FUN_00746f70` | `—` | `0x746f70` | `0x576cce` | No | No |  |
| `FUN_007469a0` | `—` | `0x7469a0` | `0x576cd5` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x576ce6` | No | No |  |
| `FUN_00574630` | `—` | `0x574630` | `0x576d0e` | No | No |  |
| `FUN_00561b00` | `—` | `0x561b00` | `0x576d13` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x576d18` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576d25` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576d39` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576d46` | No | No |  |
| `FUN_00747200` | `—` | `0x747200` | `0x576d68` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x576d78` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x576db1` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x576dbd` | No | Yes | FUN_0040116d |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x576dc7` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x576dd8` | No | Yes | FUN_0040116d |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576dec` | No | No |  |
| `FUN_0053d690` | `—` | `0x53d690` | `0x576e1e` | No | No |  |
| `FUN_0053d840` | `—` | `0x53d840` | `0x576e23` | No | No |  |
| `FUN_0053d690` | `—` | `0x53d690` | `0x576e33` | No | No |  |
| `FUN_0053d840` | `—` | `0x53d840` | `0x576e38` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576e45` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576e5f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576e7b` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x576e85` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576e92` | No | No |  |
| `FUN_0053f1e0` | `—` | `0x53f1e0` | `0x576e97` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576ea4` | No | No |  |
| `FUN_00541bd0` | `—` | `0x541bd0` | `0x576eae` | No | No |  |
| `FUN_00745ca0` | `—` | `0x745ca0` | `0x576eb3` | No | No |  |
| `FUN_00746f70` | `—` | `0x746f70` | `0x576ebc` | No | No |  |
| `FUN_007469a0` | `—` | `0x7469a0` | `0x576ec2` | No | No |  |
| `FUN_005744d0` | `—` | `0x5744d0` | `0x576ecc` | No | No |  |
| `FUN_00572ec0` | `—` | `0x572ec0` | `0x576ed3` | No | No |  |
| `FUN_00747200` | `—` | `0x747200` | `0x576eec` | No | No |  |
| `FUN_0053d690` | `—` | `0x53d690` | `0x576f05` | No | No |  |
| `FUN_0053d840` | `—` | `0x53d840` | `0x576f0a` | No | No |  |
| `FUN_0053d690` | `—` | `0x53d690` | `0x576f1a` | No | No |  |
| `FUN_0053d840` | `—` | `0x53d840` | `0x576f22` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x576f33` | No | No |  |
| `FUN_00507750` | `—` | `0x507750` | `0x576f3d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576f4a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x576f64` | No | No |  |
| `FUN_00745ca0` | `—` | `0x745ca0` | `0x576f83` | No | No |  |
| `FUN_00746f70` | `—` | `0x746f70` | `0x576f8c` | No | No |  |
| `FUN_007469a0` | `—` | `0x7469a0` | `0x576f92` | No | No |  |
| `FUN_005744d0` | `—` | `0x5744d0` | `0x576f9c` | No | No |  |
| `FUN_00572ec0` | `—` | `0x572ec0` | `0x576fa3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57b477` | FUN_0057b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
