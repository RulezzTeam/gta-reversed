# Function: `FUN_004b3fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3fc0` |
| **Signature** | `undefined FUN_004b3fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 172 | **Edges:** 281

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3fc0\n0x4b3fd6"]
    BB1["Block 1\n0x4b3fd8\n0x4b3fe0"]
    BB2["Block 2\n0x4b3fe2\n0x4b3ff4"]
    BB3["Block 3\n0x4b3ff6\n0x4b3ffb"]
    BB4["Block 4\n0x4b3ffd\n0x4b4000"]
    BB5["Block 5\n0x4b4002\n0x4b4005"]
    BB6["Block 6\n0x4b4007\n0x4b400c"]
    BB7["Block 7\n0x4b400e\n0x4b400e"]
    BB8["Block 8\n0x4b4012\n0x4b4020"]
    BB9["Block 9\n0x4b4023\n0x4b4033"]
    BB10["Block 10\n0x4b4035\n0x4b4038"]
    BB11["Block 11\n0x4b403a\n0x4b403d"]
    BB12["Block 12\n0x4b403f\n0x4b4042"]
    BB13["Block 13\n0x4b4044\n0x4b404c"]
    BB14["Block 14\n0x4b404e\n0x4b404e"]
    BB15["Block 15\n0x4b4053\n0x4b405a"]
    BB16["Block 16\n0x4b405c\n0x4b405c"]
    BB17["Block 17\n0x4b4061\n0x4b4086"]
    BB18["Block 18\n0x4b4088\n0x4b4091"]
    BB19["Block 19\n0x4b4093\n0x4b40a2"]
    BB20["Block 20\n0x4b40a4\n0x4b40b2"]
    BB21["Block 21\n0x4b40b6\n0x4b40c1"]
    BB22["Block 22\n0x4b40c3\n0x4b40c7"]
    BB23["Block 23\n0x4b40d3\n0x4b40ff"]
    BB24["Block 24\n0x4b40c9\n0x4b40d1"]
    BB25["Block 25\n0x4b4103\n0x4b4140"]
    BB26["Block 26\n0x4b4147\n0x4b4147"]
    BB27["Block 27\n0x4b4142\n0x4b4145"]
    BB28["Block 28\n0x4b414a\n0x4b4156"]
    BB29["Block 29\n0x4b4158\n0x4b4161"]
    BB30["Block 30\n0x4b4163\n0x4b4165"]
    BB31["Block 31\n0x4b4167\n0x4b4173"]
    BB32["Block 32\n0x4b4175\n0x4b4181"]
    BB33["Block 33\n0x4b41aa\n0x4b41ae"]
    BB34["Block 34\n0x4b41b4\n0x4b41bc"]
    BB35["Block 35\n0x4b41be\n0x4b41c2"]
    BB36["Block 36\n0x4b41e0\n0x4b41ea"]
    BB37["Block 37\n0x4b41ec\n0x4b41f5"]
    BB38["Block 38\n0x4b41f7\n0x4b41f7"]
    BB39["Block 39\n0x4b41c4\n0x4b41da"]
    BB40["Block 40\n0x4b41dc\n0x4b41de"]
    BB41["Block 41\n0x4b41f9\n0x4b4200"]
    BB42["Block 42\n0x4b4202\n0x4b420c"]
    BB43["Block 43\n0x4b420e\n0x4b4216"]
    BB44["Block 44\n0x4b4218\n0x4b421a"]
    BB45["Block 45\n0x4b421c\n0x4b4221"]
    BB46["Block 46\n0x4b4231\n0x4b4237"]
    BB47["Block 47\n0x4b4239\n0x4b4248"]
    BB48["Block 48\n0x4b4262\n0x4b4265"]
    BB49["Block 49\n0x4b4267\n0x4b426c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 122 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3fc0 | 0x4b3fd6 | 0 | 2 |
| 1 | 0x4b3fd8 | 0x4b3fe0 | 1 | 2 |
| 2 | 0x4b3fe2 | 0x4b3ff4 | 1 | 2 |
| 3 | 0x4b3ff6 | 0x4b3ffb | 1 | 2 |
| 4 | 0x4b3ffd | 0x4b4000 | 1 | 2 |
| 5 | 0x4b4002 | 0x4b4005 | 1 | 2 |
| 6 | 0x4b4007 | 0x4b400c | 4 | 2 |
| 7 | 0x4b400e | 0x4b400e | 2 | 1 |
| 8 | 0x4b4012 | 0x4b4020 | 2 | 0 |
| 9 | 0x4b4023 | 0x4b4033 | 2 | 2 |
| 10 | 0x4b4035 | 0x4b4038 | 1 | 2 |
| 11 | 0x4b403a | 0x4b403d | 1 | 2 |
| 12 | 0x4b403f | 0x4b4042 | 1 | 2 |
| 13 | 0x4b4044 | 0x4b404c | 1 | 2 |
| 14 | 0x4b404e | 0x4b404e | 5 | 1 |
| 15 | 0x4b4053 | 0x4b405a | 2 | 2 |
| 16 | 0x4b405c | 0x4b405c | 1 | 1 |
| 17 | 0x4b4061 | 0x4b4086 | 2 | 2 |
| 18 | 0x4b4088 | 0x4b4091 | 1 | 2 |
| 19 | 0x4b4093 | 0x4b40a2 | 1 | 2 |
| 20 | 0x4b40a4 | 0x4b40b2 | 1 | 1 |
| 21 | 0x4b40b6 | 0x4b40c1 | 2 | 2 |
| 22 | 0x4b40c3 | 0x4b40c7 | 1 | 2 |
| 23 | 0x4b40d3 | 0x4b40ff | 1 | 1 |
| 24 | 0x4b40c9 | 0x4b40d1 | 1 | 1 |
| 25 | 0x4b4103 | 0x4b4140 | 5 | 2 |
| 26 | 0x4b4147 | 0x4b4147 | 1 | 1 |
| 27 | 0x4b4142 | 0x4b4145 | 1 | 1 |
| 28 | 0x4b414a | 0x4b4156 | 2 | 2 |
| 29 | 0x4b4158 | 0x4b4161 | 1 | 2 |
| 30 | 0x4b4163 | 0x4b4165 | 1 | 2 |
| 31 | 0x4b4167 | 0x4b4173 | 1 | 2 |
| 32 | 0x4b4175 | 0x4b4181 | 1 | 2 |
| 33 | 0x4b41aa | 0x4b41ae | 4 | 2 |
| 34 | 0x4b41b4 | 0x4b41bc | 1 | 2 |
| 35 | 0x4b41be | 0x4b41c2 | 1 | 2 |
| 36 | 0x4b41e0 | 0x4b41ea | 2 | 2 |
| 37 | 0x4b41ec | 0x4b41f5 | 1 | 2 |
| 38 | 0x4b41f7 | 0x4b41f7 | 1 | 1 |
| 39 | 0x4b41c4 | 0x4b41da | 1 | 2 |
| 40 | 0x4b41dc | 0x4b41de | 1 | 1 |
| 41 | 0x4b41f9 | 0x4b4200 | 5 | 2 |
| 42 | 0x4b4202 | 0x4b420c | 1 | 2 |
| 43 | 0x4b420e | 0x4b4216 | 1 | 2 |
| 44 | 0x4b4218 | 0x4b421a | 1 | 2 |
| 45 | 0x4b421c | 0x4b4221 | 1 | 2 |
| 46 | 0x4b4231 | 0x4b4237 | 5 | 2 |
| 47 | 0x4b4239 | 0x4b4248 | 1 | 2 |
| 48 | 0x4b4262 | 0x4b4265 | 2 | 2 |
| 49 | 0x4b4267 | 0x4b426c | 1 | 2 |
| 50 | 0x4b426e | 0x4b4277 | 1 | 2 |
| 51 | 0x4b427f | 0x4b4281 | 3 | 2 |
| 52 | 0x4b4283 | 0x4b4287 | 1 | 2 |
| 53 | 0x4b4289 | 0x4b4294 | 1 | 2 |
| 54 | 0x4b4296 | 0x4b42a1 | 1 | 2 |
| 55 | 0x4b42a3 | 0x4b42a3 | 1 | 1 |
| 56 | 0x4b4279 | 0x4b427d | 1 | 1 |
| 57 | 0x4b424a | 0x4b4260 | 1 | 1 |
| 58 | 0x4b4223 | 0x4b422f | 1 | 1 |
| 59 | 0x4b4183 | 0x4b41a5 | 2 | 1 |
| 60 | 0x4b42ab | 0x4b42b6 | 10 | 2 |
| 61 | 0x4b42b8 | 0x4b42bd | 1 | 2 |
| 62 | 0x4b42bf | 0x4b42c1 | 1 | 2 |
| 63 | 0x4b42c3 | 0x4b42cc | 1 | 2 |
| 64 | 0x4b42ce | 0x4b42d7 | 1 | 2 |
| 65 | 0x4b42d9 | 0x4b42de | 3 | 1 |
| 66 | 0x4b42e3 | 0x4b42ee | 3 | 2 |
| 67 | 0x4b42f0 | 0x4b42f2 | 1 | 2 |
| 68 | 0x4b42f4 | 0x4b42f8 | 1 | 2 |
| 69 | 0x4b42fa | 0x4b42fe | 1 | 2 |
| 70 | 0x4b4300 | 0x4b4327 | 1 | 2 |
| 71 | 0x4b432d | 0x4b4333 | 1 | 1 |
| 72 | 0x4b4338 | 0x4b4342 | 3 | 2 |
| 73 | 0x4b4344 | 0x4b4348 | 1 | 2 |
| 74 | 0x4b434a | 0x4b4361 | 1 | 1 |
| 75 | 0x4b4366 | 0x4b436c | 3 | 2 |
| 76 | 0x4b4372 | 0x4b4375 | 1 | 2 |
| 77 | 0x4b437b | 0x4b4381 | 1 | 2 |
| 78 | 0x4b4383 | 0x4b438c | 1 | 2 |
| 79 | 0x4b4392 | 0x4b439b | 2 | 2 |
| 80 | 0x4b439d | 0x4b439f | 1 | 2 |
| 81 | 0x4b43a1 | 0x4b43a6 | 2 | 2 |
| 82 | 0x4b43a8 | 0x4b43b2 | 1 | 2 |
| 83 | 0x4b43b4 | 0x4b43bb | 1 | 2 |
| 84 | 0x4b4461 | 0x4b446a | 4 | 2 |
| 85 | 0x4b446c | 0x4b4470 | 1 | 2 |
| 86 | 0x4b4472 | 0x4b4484 | 1 | 2 |
| 87 | 0x4b4486 | 0x4b448d | 1 | 2 |
| 88 | 0x4b448f | 0x4b44ac | 1 | 1 |
| 89 | 0x4b44af | 0x4b44b5 | 3 | 2 |
| 90 | 0x4b44bb | 0x4b44be | 1 | 2 |
| 91 | 0x4b46ba | 0x4b46c8 | 2 | 2 |
| 92 | 0x4b46ca | 0x4b46db | 1 | 2 |
| 93 | 0x4b46e6 | 0x4b46e9 | 2 | 2 |
| 94 | 0x4b46eb | 0x4b46ee | 1 | 2 |
| 95 | 0x4b46f0 | 0x4b46f0 | 1 | 1 |
| 96 | 0x4b46dd | 0x4b46e4 | 1 | 1 |
| 97 | 0x4b44c4 | 0x4b44dd | 1 | 2 |
| 98 | 0x4b44df | 0x4b44e9 | 1 | 2 |
| 99 | 0x4b44eb | 0x4b44eb | 1 | 1 |
| 100 | 0x4b44ee | 0x4b44f4 | 3 | 2 |
| 101 | 0x4b455b | 0x4b455e | 1 | 2 |
| 102 | 0x4b45ad | 0x4b45b0 | 1 | 2 |
| 103 | 0x4b45fd | 0x4b4600 | 1 | 2 |
| 104 | 0x4b464d | 0x4b4650 | 1 | 2 |
| 105 | 0x4b4652 | 0x4b4655 | 1 | 2 |
| 106 | 0x4b4666 | 0x4b466b | 2 | 2 |
| 107 | 0x4b4676 | 0x4b4678 | 1 | 2 |
| 108 | 0x4b4683 | 0x4b4685 | 1 | 2 |
| 109 | 0x4b4690 | 0x4b4692 | 1 | 2 |
| 110 | 0x4b4694 | 0x4b4694 | 1 | 1 |
| 111 | 0x4b4687 | 0x4b468e | 1 | 1 |
| 112 | 0x4b467a | 0x4b4681 | 1 | 1 |
| 113 | 0x4b466d | 0x4b4674 | 1 | 1 |
| 114 | 0x4b469b | 0x4b469e | 5 | 1 |
| 115 | 0x4b469e | 0x4b469e | 2 | 2 |
| 116 | 0x4b46a0 | 0x4b46b6 | 1 | 1 |
| 117 | 0x4b4657 | 0x4b4661 | 1 | 1 |
| 118 | 0x4b4602 | 0x4b4607 | 1 | 2 |
| 119 | 0x4b4612 | 0x4b4614 | 1 | 2 |
| 120 | 0x4b461f | 0x4b461f | 1 | 1 |
| 121 | 0x4b4616 | 0x4b461d | 1 | 1 |
| 122 | 0x4b4609 | 0x4b4610 | 1 | 1 |
| 123 | 0x4b4626 | 0x4b4629 | 3 | 1 |
| 124 | 0x4b4629 | 0x4b4629 | 2 | 2 |
| 125 | 0x4b4630 | 0x4b4646 | 1 | 1 |
| 126 | 0x4b45b2 | 0x4b45b7 | 1 | 2 |
| 127 | 0x4b45c2 | 0x4b45c4 | 1 | 2 |
| 128 | 0x4b45cf | 0x4b45cf | 1 | 1 |
| 129 | 0x4b45c6 | 0x4b45cd | 1 | 1 |
| 130 | 0x4b45b9 | 0x4b45c0 | 1 | 1 |
| 131 | 0x4b45d6 | 0x4b45d9 | 3 | 1 |
| 132 | 0x4b45d9 | 0x4b45d9 | 2 | 2 |
| 133 | 0x4b45e0 | 0x4b45f6 | 1 | 1 |
| 134 | 0x4b4560 | 0x4b4565 | 1 | 2 |
| 135 | 0x4b4570 | 0x4b4572 | 1 | 2 |
| 136 | 0x4b457d | 0x4b457d | 1 | 1 |
| 137 | 0x4b4574 | 0x4b457b | 1 | 1 |
| 138 | 0x4b4567 | 0x4b456e | 1 | 1 |
| 139 | 0x4b4584 | 0x4b4587 | 3 | 1 |
| 140 | 0x4b4587 | 0x4b4587 | 2 | 2 |
| 141 | 0x4b4590 | 0x4b45a6 | 1 | 1 |
| 142 | 0x4b44f6 | 0x4b44fb | 1 | 2 |
| 143 | 0x4b4506 | 0x4b4508 | 1 | 2 |
| 144 | 0x4b4513 | 0x4b4513 | 1 | 1 |
| 145 | 0x4b450a | 0x4b4511 | 1 | 1 |
| 146 | 0x4b44fd | 0x4b4504 | 1 | 1 |
| 147 | 0x4b451a | 0x4b451d | 3 | 1 |
| 148 | 0x4b451d | 0x4b451d | 2 | 2 |
| 149 | 0x4b4523 | 0x4b4554 | 1 | 1 |
| 150 | 0x4b43c1 | 0x4b43e2 | 4 | 2 |
| 151 | 0x4b43e8 | 0x4b43fa | 1 | 2 |
| 152 | 0x4b43fc | 0x4b4403 | 1 | 2 |
| 153 | 0x4b4405 | 0x4b4409 | 1 | 2 |
| 154 | 0x4b4430 | 0x4b4450 | 1 | 1 |
| 155 | 0x4b440b | 0x4b442b | 1 | 1 |
| 156 | 0x4b4455 | 0x4b445c | 4 | 1 |
| 157 | 0x4b46f7 | 0x4b4701 | 18 | 2 |
| 158 | 0x4b4704 | 0x4b4704 | 1 | 0 |
| 159 | 0x4b4748 | 0x4b474c | 1 | 2 |
| 160 | 0x4b4752 | 0x4b4758 | 1 | 2 |
| 161 | 0x4b475e | 0x4b4777 | 1 | 2 |
| 162 | 0x4b477d | 0x4b4788 | 1 | 2 |
| 163 | 0x4b478a | 0x4b478a | 1 | 1 |
| 164 | 0x4b478d | 0x4b4795 | 2 | 2 |
| 165 | 0x4b4797 | 0x4b4797 | 1 | 1 |
| 166 | 0x4b479a | 0x4b47a2 | 2 | 2 |
| 167 | 0x4b47a4 | 0x4b47a4 | 1 | 1 |
| 168 | 0x4b47a7 | 0x4b47ac | 2 | 2 |
| 169 | 0x4b47ae | 0x4b47ae | 1 | 1 |
| 170 | 0x4b47b1 | 0x4b481a | 2 | 1 |
| 171 | 0x4b481f | 0x4b4826 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 3 |
| `bVar16` | local | 8 |
| `bVar6` | local | 5 |
| `cVar7` | local | 12 |
| `fStack_2c` | local | 4 |
| `fStack_30` | local | 4 |
| `fStack_4` | local | 49 |
| `fVar1` | local | 1 |
| `fVar17` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_28` | local | 4 |
| `iVar11` | local | 24 |
| `iVar15` | local | 14 |
| `iVar5` | local | 1 |
| `iVar9` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar12` | local | 3 |
| `pfVar13` | local | 3 |
| `piVar8` | local | 3 |
| `uStack_8` | local | 49 |
| `uStack_c` | local | 49 |
| `uVar10` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4abdc0, 8) |
| call_arg | callee: (ram, 0x4abdf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4abda0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4abdc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004b3fc0["FUN_004b3fc0"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004b3fc0
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004b3fc0
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_004b3fc0 -->|"call"| FUN_00743c60_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_004b3fc0 -->|"call"| FUN_00600f30_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_004b3fc0 -->|"call"| FUN_00600f70_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_004b3fc0 -->|"call"| FUN_00559af0_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_004b3fc0 -->|"call"| FUN_005e4280_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_004b3fc0 -->|"call"| FUN_006819d0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b3fc0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_004b3fc0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b3fc0 --->|"indirect"| None_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_004b3fc0 -->|"call"| FUN_004d6a70_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b3fc0 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b3fc0 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b3fc0 -->|"call"| FUN_005df8f0_callee
    FUN_004abdc0_callee["FUN_004abdc0"]
    FUN_004b3fc0 -->|"call"| FUN_004abdc0_callee
    FUN_004abdf0_callee["FUN_004abdf0"]
    FUN_004b3fc0 -->|"call"| FUN_004abdf0_callee
    FUN_004abda0_callee["FUN_004abda0"]
    FUN_004b3fc0 -->|"call"| FUN_004abda0_callee
    FUN_004abdc0_callee["FUN_004abdc0"]
    FUN_004b3fc0 -->|"call"| FUN_004abdc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0073a530` | `—` | `0x73a530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4b3fe8` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x4b4099` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x4b40ad` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x4b40d5` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x4b4126` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x4b4134` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b415a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b416b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4179` | Yes | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x4b4190` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b41d3` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b41ee` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b428d` | No | No |  |
| `FUN_004abdc0` | `—` | `0x4abdc0` | `0x4b42c5` | No | No |  |
| `FUN_004abdf0` | `—` | `0x4abdf0` | `0x4b42d0` | No | No |  |
| `FUN_004abda0` | `—` | `0x4abda0` | `0x4b4302` | No | No |  |
| `FUN_004abdc0` | `—` | `0x4abdc0` | `0x4b4320` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b4385` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b4394` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b43db` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4b4423` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4b4448` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b4463` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4b44a7` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x4b44d4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b44e3` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4b4523` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4b4541` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4b4594` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4b45e4` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4b4634` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4b46a4` | No | No |  |
| `FUN_00405b96` | `—` | `0x405b96` | `0x4b4704` | No | No |  |
| `FUN_0044e480` | `—` | `0x44e480` | `0x4b47c7` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4b481a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c03e7` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a751` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
